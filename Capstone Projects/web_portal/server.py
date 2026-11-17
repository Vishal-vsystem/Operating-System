import http.server
import socketserver
import os
import json
import time
import math
import random
from urllib.parse import urlparse

PORT = 8080
DIRECTORY = os.path.dirname(os.path.abspath(__file__))

STATE = {
    "boot_time": time.time() - 18420,
    "alarm_latency_ms": 12.4,
    "cpu_efficiency": 98.4,
    "context_switches": 148920,
    "banker_safe": True,
    "safe_sequence": ["P1 (ICU-Cardiac)", "P3 (ICU-PostOp)", "P4 (ICU-Isolation)", "P0 (ICU-Trauma)", "P2 (ICU-Neuro)"],
    "resources": {
        "ventilators": {"total": 16, "allocated": 11, "available": 5},
        "oxygen_ports": {"total": 32, "allocated": 20, "available": 12},
        "infusion_pumps": {"total": 24, "allocated": 16, "available": 8}
    },
    "memory_used_gb": 3.40,
    "memory_total_gb": 8.00,
    "working_set_delta_ms": 50,
    "page_fault_rate": 0.42,
    "buffer_cache_hit_rate": 94.2,
    "buffer_blocks_used": 892,
    "buffer_blocks_total": 1024,
    "clook_seek_gain_pct": 48.4,
    "kernel_logs": [
        "[18412.041] lifepulse_rt: IRQ 44 (ECG_ADC_DMA) handled in 11.8 us -> task 1042 (Q0) woken",
        "[18414.209] banker_guard: Verified safe state <P1, P3, P4, P0, P2> | Work=[5, 12, 8]",
        "[18416.882] vm_workingset: Delta=50ms scan complete | 870,400/2,097,152 frames active (PFF=0.42/s)",
        "[18418.510] bio_bufcache: bhash[0..3] lookup blkno=4092 -> CACHE HIT (94.2% cumulative)",
        "[18419.904] nvme_clook: Elevator sweep 142->188->240->310->412->475->38->94 (48.4% seek reduction)"
    ]
}

class Handler(http.server.SimpleHTTPRequestHandler):
    def __init__(self, *args, **kwargs):
        super().__init__(*args, directory=DIRECTORY, **kwargs)

    def log_message(self, format, *args):
        pass

    def do_GET(self):
        parsed = urlparse(self.path)
        if parsed.path == "/api/telemetry":
            STATE["context_switches"] += random.randint(4, 15)
            jitter = round(random.uniform(-0.2, 0.2), 1)
            resp = dict(STATE)
            resp["alarm_latency_ms"] = round(12.4 + jitter * 0.5, 1)
            resp["uptime_sec"] = int(time.time() - STATE["boot_time"])
            self.send_response(200)
            self.send_header("Content-Type", "application/json")
            self.send_header("Cache-Control", "no-store")
            self.end_headers()
            self.wfile.write(json.dumps(resp).encode("utf-8"))
            return
        return super().do_GET()

    def do_POST(self):
        parsed = urlparse(self.path)
        length = int(self.headers.get("Content-Length", 0))
        body = self.rfile.read(length).decode("utf-8") if length > 0 else "{}"
        try:
            payload = json.loads(body)
        except Exception:
            payload = {}

        ts = f"[{time.time() - STATE['boot_time']:.3f}]"
        if parsed.path == "/api/module1/action":
            act = payload.get("action", "alarm_test")
            if act == "alarm_test":
                STATE["kernel_logs"].append(
                    f"{ts} sched_mlfq: URGENT V-TACH IRQ -> PID 1042 dispatched in Q0 (latency=12.1 ms < 15 ms SLA)"
                )
            elif act == "banker_check":
                STATE["kernel_logs"].append(
                    f"{ts} banker_guard: ICU-Cardiac-B req (1 Vent, 2 O2, 1 Pump) -> GRANTED | Safe Seq <P1,P3,P4,P0,P2>"
                )
        elif parsed.path == "/api/module2/action":
            act = payload.get("action", "ws_scan")
            if act == "ws_scan":
                STATE["kernel_logs"].append(
                    f"{ts} vm_workingset: Working-Set trim (Delta=50ms) -> 3.40 GB / 8.00 GB pinned, 0 page thrashing"
                )
            elif act == "cache_flush":
                STATE["kernel_logs"].append(
                    f"{ts} bio_bufcache: Synced 18 dirty EHR blocks via C-LOOK elevator (hit rate=94.2%)"
                )

        if len(STATE["kernel_logs"]) > 12:
            STATE["kernel_logs"] = STATE["kernel_logs"][-12:]

        self.send_response(200)
        self.send_header("Content-Type", "application/json")
        self.end_headers()
        self.wfile.write(json.dumps({"ok": True, "state": STATE}).encode("utf-8"))

class ThreadingHTTPServer(socketserver.ThreadingMixIn, http.server.HTTPServer):
    daemon_threads = True
    allow_reuse_address = True

if __name__ == "__main__":
    with ThreadingHTTPServer(("0.0.0.0", PORT), Handler) as httpd:
        print(f"LifePulse-OS Clinical RTOS Server running on http://localhost:{PORT}")
        httpd.serve_forever()

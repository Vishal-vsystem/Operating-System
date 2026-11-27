# CSA-0411 Operating Systems Lab — Complete 40 Experiments Makefile
# Student: Vishal Balaji J (192525014) | SIMATS Engineering
CC      := gcc
CFLAGS  := -std=c11 -Wall -Wextra -O2
PTHREAD := -pthread
BIN_DIR := bin

PTHREAD_EXPS := exp11 exp12 exp18 exp19 exp20 exp30

ALL_TARGETS := $(BIN_DIR)/exp01 $(BIN_DIR)/exp02 $(BIN_DIR)/exp03 $(BIN_DIR)/exp04 $(BIN_DIR)/exp05 $(BIN_DIR)/exp06 $(BIN_DIR)/exp07 $(BIN_DIR)/exp08 $(BIN_DIR)/exp09 $(BIN_DIR)/exp10 $(BIN_DIR)/exp11 $(BIN_DIR)/exp12 $(BIN_DIR)/exp13 $(BIN_DIR)/exp14 $(BIN_DIR)/exp15 $(BIN_DIR)/exp16 $(BIN_DIR)/exp17 $(BIN_DIR)/exp18 $(BIN_DIR)/exp19 $(BIN_DIR)/exp20 $(BIN_DIR)/exp21 $(BIN_DIR)/exp22 $(BIN_DIR)/exp23 $(BIN_DIR)/exp24 $(BIN_DIR)/exp25 $(BIN_DIR)/exp26 $(BIN_DIR)/exp27 $(BIN_DIR)/exp28 $(BIN_DIR)/exp29 $(BIN_DIR)/exp30 $(BIN_DIR)/exp31 $(BIN_DIR)/exp32 $(BIN_DIR)/exp33 $(BIN_DIR)/exp34 $(BIN_DIR)/exp35 $(BIN_DIR)/exp36 $(BIN_DIR)/exp37 $(BIN_DIR)/exp38 $(BIN_DIR)/exp39 $(BIN_DIR)/exp40

.PHONY: all clean

all: $(BIN_DIR) $(ALL_TARGETS)

$(BIN_DIR):
	mkdir -p $(BIN_DIR)

$(BIN_DIR)/exp01: exp01_process_creation_pid.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $< -o $@

$(BIN_DIR)/exp02: exp02_file_copy_syscalls.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $< -o $@

$(BIN_DIR)/exp03: exp03_fcfs_scheduling.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $< -o $@

$(BIN_DIR)/exp04: exp04_sjf_scheduling.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $< -o $@

$(BIN_DIR)/exp05: exp05_priority_nonpreemptive.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $< -o $@

$(BIN_DIR)/exp06: exp06_priority_preemptive.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $< -o $@

$(BIN_DIR)/exp07: exp07_sjf_nonpreemptive_arrival.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $< -o $@

$(BIN_DIR)/exp08: exp08_round_robin_scheduling.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $< -o $@

$(BIN_DIR)/exp09: exp09_ipc_shared_memory.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $< -o $@

$(BIN_DIR)/exp10: exp10_ipc_message_queue.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $< -o $@

$(BIN_DIR)/exp11: exp11_multithreading_pthread.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $(PTHREAD) $< -o $@

$(BIN_DIR)/exp12: exp12_dining_philosophers.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $(PTHREAD) $< -o $@

$(BIN_DIR)/exp13: exp13_memory_allocation_strategies.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $< -o $@

$(BIN_DIR)/exp14: exp14_single_level_directory.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $< -o $@

$(BIN_DIR)/exp15: exp15_two_level_directory.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $< -o $@

$(BIN_DIR)/exp16: exp16_random_access_employee.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $< -o $@

$(BIN_DIR)/exp17: exp17_bankers_algorithm.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $< -o $@

$(BIN_DIR)/exp18: exp18_producer_consumer_semaphores.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $(PTHREAD) $< -o $@

$(BIN_DIR)/exp19: exp19_process_sync_mutex.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $(PTHREAD) $< -o $@

$(BIN_DIR)/exp20: exp20_reader_writer_semaphores.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $(PTHREAD) $< -o $@

$(BIN_DIR)/exp21: exp21_worst_fit_memory.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $< -o $@

$(BIN_DIR)/exp22: exp22_best_fit_memory.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $< -o $@

$(BIN_DIR)/exp23: exp23_first_fit_memory.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $< -o $@

$(BIN_DIR)/exp24: exp24_unix_file_syscalls.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $< -o $@

$(BIN_DIR)/exp25: exp25_unix_io_syscalls.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $< -o $@

$(BIN_DIR)/exp26: exp26_file_management_ops.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $< -o $@

$(BIN_DIR)/exp27: exp27_simulate_ls.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $< -o $@

$(BIN_DIR)/exp28: exp28_simulate_grep.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $< -o $@

$(BIN_DIR)/exp29: exp29_classical_sync_problem.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $< -o $@

$(BIN_DIR)/exp30: exp30_thread_concepts.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $(PTHREAD) $< -o $@

$(BIN_DIR)/exp31: exp31_fifo_paging.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $< -o $@

$(BIN_DIR)/exp32: exp32_lru_paging.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $< -o $@

$(BIN_DIR)/exp33: exp33_optimal_paging.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $< -o $@

$(BIN_DIR)/exp34: exp34_sequential_file_allocation.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $< -o $@

$(BIN_DIR)/exp35: exp35_indexed_file_allocation.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $< -o $@

$(BIN_DIR)/exp36: exp36_linked_file_allocation.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $< -o $@

$(BIN_DIR)/exp37: exp37_fcfs_disk_scheduling.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $< -o $@

$(BIN_DIR)/exp38: exp38_scan_disk_scheduling.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $< -o $@

$(BIN_DIR)/exp39: exp39_cscan_disk_scheduling.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $< -o $@

$(BIN_DIR)/exp40: exp40_linux_file_permissions.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $< -o $@

clean:
	rm -rf $(BIN_DIR)

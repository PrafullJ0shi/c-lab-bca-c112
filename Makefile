NAME     = Prafull Joshi
COURSE   = BCA-C112
PROGRAMS = 01_arithmetic_ops 02_interest_salary 03_largest_three 04_menu_calculator 05_fibonacci_prime 06_array_ops 07_matrix_ops 08_string_ops 09_user_functions 10_recursion 11_storage_classes 12_student_struct 13_pointers 14_malloc_calloc 15_realloc_free

CC     = gcc
STAMP := $(shell date '+%d-%m-%Y %H:%M:%S %Z') commit $(shell git rev-parse --short HEAD 2>/dev/null || echo none)
CFLAGS = -Wall -Wextra -DMSF_NAME='"$(NAME)"' -DMSF_COURSE='"$(COURSE)"' -DBUILD_STAMP='"$(STAMP)"'

all: $(PROGRAMS)

02_interest_salary: 02_interest_salary.c identity.h
	$(CC) $(CFLAGS) $< -o $@ -lm

%: %.c identity.h
	$(CC) $(CFLAGS) $< -o $@

clean:
	rm -f $(PROGRAMS)

.PHONY: all clean

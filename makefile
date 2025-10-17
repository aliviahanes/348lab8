# Makefile for EECS 348 Lab 8
# Author: Alivia Hanes
# Description: Compiles both C programs: football_score and temperature_conversion

CC = gcc
CFLAGS = -Wall -Werror -std=c11

# Targets
all: football temp

football: football.c
	$(CC) $(CFLAGS) football.c -o football

temp: temp.c
	$(CC) $(CFLAGS) temp.c -o temp

# Clean up compiled files
clean:
	rm -f football temp
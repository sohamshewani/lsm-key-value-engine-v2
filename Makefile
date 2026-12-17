// Makefile for building the LSM key-value engine in C

CC = gcc
CFLAGS = -Wall -Werror -g
LDFLAGS = -lpthread
OBJS = src/wal.o src/bloom_filter.o src/lsm_tree.o
EXEC = lsm_key_value_engine

all: ${EXEC}

${EXEC}: ${OBJS}
	${CC} -o $@ $^ ${LDFLAGS}

src/%.o: src/%.c include/%.h
	${CC} ${CFLAGS} -c -o $@ $<

check: all
	./${EXEC} -test

clean:
	rm -f ${EXEC} ${OBJS}

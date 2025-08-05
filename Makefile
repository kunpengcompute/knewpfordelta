CC=gcc
CFLAGS=-Wall -O3 -ffast-math -falign-functions=32 -falign-loops=32 -finline-functions -ftree-vectorize
LDFLAGS=
SOURCES=$(wildcard *.c) $(wildcard test/*.c)
OBJECTS=$(SOURCES:.c=.o)
EXECUTABLES=newpfordelta_perf newpfordelta_ut howtouse

implementer := $(shell awk -F':[ \t]+' '/CPU implementer/{print $$2; exit}' /proc/cpuinfo | cut -d' ' -f1)
ifeq ($(implementer), 0x48)
    CFLAGS += -DKP_OPTIMIZED -march=armv8.2-a
else
    $(info Compilation on non-Kunpeng CPUs)
endif

debug: CFLAGS+=-g
debug: LDFLAGS+=-g

ifeq ($(perf), 1)
    CFLAGS += -DUNPACK_TIME
    $(info UNPACK_TIME use)
endif

ifeq ($(gcov), 1)
    CFLAGS += -g --coverage -fprofile-arcs -ftest-coverage
    LDFLAGS = -lgcov
    $(info Build GCOV version)
endif

all: $(EXECUTABLES)

newpfordelta_perf: test/newpfordelta_perf.o pack.o unpack.o pfordelta.o coding_policy.o
	$(CC) $(LDFLAGS) $^ -o $@ $(LDFLAGS)

newpfordelta_ut: test/newpfordelta_ut.o pack.o unpack.o pfordelta.o coding_policy.o
	$(CC) $(LDFLAGS) $^ -o $@ $(LDFLAGS)

howtouse: howtouse.o pack.o unpack.o pfordelta.o coding_policy.o
	$(CC) $(LDFLAGS) $^ -o $@ $(LDFLAGS)

.c.o:
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf $(OBJECTS) $(EXECUTABLES) *.gc* coverage.info coverage_report
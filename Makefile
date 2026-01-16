.PHONY: all clean

# All C source files in labwork5
EX_FILES := $(wildcard Labwork*/ex*.c)

# Corresponding executables (no .c extension)
EXES := $(EX_FILES:.c=)

all: $(EXES)

%: %.c
	$(CC) $< -o $@ -lm

clean:
	rm -f $(EXES)

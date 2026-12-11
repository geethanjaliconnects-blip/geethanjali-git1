OBJECTS = $(SOURCES:.c=.o)
SOURCES = file.c io.c git.c
HEADERS = sdb.h
BIN = sdb

default: $(BIN)

.c.o:
	$(CC) -c $(CFLAGS) $< -o $@

$(BIN): $(OBJECTS) $(HEADERS)
	$(CC) $(OBJECTS) -o $@

clean:
	rm -f $(BIN) $(OBJECTS)
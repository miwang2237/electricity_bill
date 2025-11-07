CC = gcc
CFLAGS = -Wall -g
TARGET = electricity_bill
SOURCE = electricity_bill.c
$(TARGET): $(SOURCE)
	$(CC) $(CFLAGS) -o $(TARGET) $(SOURCE)
clean:
	rm -f $(TARGET)
	.PHONY: clean

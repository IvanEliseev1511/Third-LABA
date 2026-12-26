CC = gcc
CFLAGS = -std=c11 -O2 -Iinclude

BUILD_DIR = build

TARGET = $(BUILD_DIR)/lab3.exe
DLL = $(BUILD_DIR)/liblab3.dll
IMPORT_LIB = $(BUILD_DIR)/liblab3.dll.a

LIB_OBJECTS = $(BUILD_DIR)/house.o
MAIN_OBJECT = $(BUILD_DIR)/main.o

.PHONY: all clean

all: $(TARGET)

$(BUILD_DIR):
	if not exist "$(BUILD_DIR)" mkdir "$(BUILD_DIR)"

$(BUILD_DIR)/%.o: src/%.c include/house.h | $(BUILD_DIR)
	$(CC) $(CFLAGS) -c $< -o $@

$(DLL): $(LIB_OBJECTS)
	$(CC) -shared -o $@ $^ -Wl,--out-implib,$(IMPORT_LIB)

$(TARGET): $(MAIN_OBJECT) $(DLL)
	$(CC) $(MAIN_OBJECT) -L$(BUILD_DIR) -llab3 -o $@

clean:
	if exist "$(BUILD_DIR)" rmdir /s /q "$(BUILD_DIR)"

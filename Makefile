.PHONY: all configure build run clean xcode
DAY ?= 1
PART ?= 1
JOBS ?= 4
TARGET = day_$(DAY)_part_$(PART)

all: build

configure:
	cmake --preset debug

build: configure
	cmake --build --preset debug --parallel $(JOBS)

run: configure
	cmake --build --preset debug --target $(TARGET) --parallel $(JOBS)
	./build/debug/$(TARGET)

xcode:
	cmake --preset xcode

clean:
	cmake --build build/debug --target clean

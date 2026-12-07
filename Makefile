# Build every program into ./bin  ->  run `make`, then `./bin/<program_name>`
CXX      = g++
CXXFLAGS = -std=c++11 -Wall -Wextra
SRCS     = $(wildcard *.cpp)
BINS     = $(patsubst %.cpp,bin/%,$(SRCS))

all: $(BINS)

bin/%: %.cpp
	@mkdir -p bin
	$(CXX) $(CXXFLAGS) $< -o $@

clean:
	rm -rf bin

CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -pedantic -Iinclude

PROGRAM = game
TEST_PROGRAM = test_game


all:
	$(CXX) $(CXXFLAGS) \
	src/main.cpp \
	src/Character.cpp \
	src/Boss.cpp \
	src/game_utils.cpp \
	-o $(PROGRAM)


run: all
	./$(PROGRAM)


test:
	$(CXX) $(CXXFLAGS) \
	tests/test_game.cpp \
	src/Character.cpp \
	src/Boss.cpp \
	src/game_utils.cpp \
	-o $(TEST_PROGRAM)

	./$(TEST_PROGRAM)


clean:
	rm -f $(PROGRAM) $(TEST_PROGRAM)
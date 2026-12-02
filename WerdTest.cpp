/**
 * Unit Tests for the class
**/

#include <gtest/gtest.h>
#include "Werd.h"

class WerdTest : public ::testing::Test
{
	protected:
		WerdTest(){} //constructor runs before each test
		virtual ~WerdTest(){} //destructor cleans up after tests
		virtual void SetUp(){} //sets up before each test (after constructor)
		virtual void TearDown(){} //clean up after each test, (before destructor)
};

// Example "smoke test" (can be deleted)
TEST(WerdTest, smoke_test) {
  Werd game("Secret");
  ASSERT_EQ( true, game.guess("Secret") );
}

TEST(WerdTest, one_guess) {
  Werd game("Secret");
  game.guess("shadow");
  ASSERT_EQ(1, game.guesses());
}

TEST(WerdTest, multiple_guess) {
  Werd game("Secret");
  game.guess("shadow");
  game.guess("Thatway");
  game.guess("lonwrd");
  game.guess("paswrd");
  ASSERT_EQ(3, game.guesses());
}

TEST(WerdTest, normal_game_play_through) {
  Werd game("Secret");
  ASSERT_FALSE(game.guess("shadow"));
  ASSERT_EQ(6, game.distance("shadow"));
  ASSERT_EQ(1, game.guesses());
  ASSERT_FALSE(game.guess("Thatway"));
  ASSERT_EQ(6, game.distance("Thatway"));
  ASSERT_EQ(1, game.guesses());
  ASSERT_FALSE(game.guess("lonrrd"));
  ASSERT_EQ(5, game.distance("lonrrd"));
  ASSERT_EQ(2, game.guesses());
  ASSERT_FALSE(game.guess("paswrd"));
  ASSERT_EQ(6, game.distance("paswrd"));
  ASSERT_EQ(3, game.guesses());
  ASSERT_TRUE(game.guess("Secret"));
  ASSERT_EQ(0, game.distance("Secret"));
  ASSERT_EQ(4, game.guesses());
}

TEST(WerdTest, no_guess) {
  Werd game("Secret");
  ASSERT_EQ(0, game.guesses());
}

TEST(WerdTest, blank_secret_word_correct_answer) {
  Werd game("");
  ASSERT_TRUE(game.guess(""));
}

TEST(WerdTest, blank_secret_word_wrong_answer) {
  Werd game("");
  ASSERT_FALSE(game.guess("test"));
}

TEST(WerdTest, normal_game_correct) {
  Werd game("secret");
  ASSERT_TRUE(game.guess("secret"));
}

TEST(WerdTest, normal_game_wrong) {
  Werd game("secret");
  ASSERT_FALSE(game.guess("wrong"));
}

TEST(WerdTest, no_distance) {
  Werd game("secret");
  ASSERT_EQ(0, game.distance("secret"));
}

TEST(WerdTest, two_distance) {
  Werd game("secret");
  ASSERT_EQ(2, game.distance("facret"));
}

TEST(WerdTest, max_distance_small_guess) {
  Werd game("secret");
  ASSERT_EQ(6, game.distance("small"));
}

TEST(WerdTest, max_distance_big_guess) {
  Werd game("secret");
  ASSERT_EQ(6, game.distance("realBigggg"));
}

TEST(WerdTest, distance_no_guess) {
  Werd game("secret");
  ASSERT_EQ(6, game.distance(""));
}

TEST(WerdTest, distance_blank_secret) {
  Werd game("");
  ASSERT_EQ(0, game.distance("test"));
}

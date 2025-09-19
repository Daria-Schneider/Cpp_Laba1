#include <gtest/gtest.h>
#include "chocolate.h"

extern int Chocolate(int n, int m);

TEST(ChocolateTest, BasicScenarios) {
    EXPECT_EQ(Chocolate(3, 2), 5);
    EXPECT_EQ(Chocolate(4, 1), 3);
    EXPECT_EQ(Chocolate(2, 2), 3);
}

TEST(ChocolateTest, RectangularChocolate) {
    EXPECT_EQ(Chocolate(5, 3), 14);  
    EXPECT_EQ(Chocolate(4, 6), 23);   
    EXPECT_EQ(Chocolate(3, 8), 23);
    EXPECT_EQ(Chocolate(7, 2), 13);
}

TEST(ChocolateTest, EdgeCases) {
    EXPECT_EQ(Chocolate(0, 0), 0);   
    EXPECT_EQ(Chocolate(0, 7), 0);   
    EXPECT_EQ(Chocolate(9, 0), 0);   
    EXPECT_EQ(Chocolate(1, 8), 7);   
    EXPECT_EQ(Chocolate(9, 1), 8);
    EXPECT_EQ(Chocolate(1, 1), 0);  
}

TEST(ChocolateTest, LargeChocolate) {
    EXPECT_EQ(Chocolate(10, 10), 99);    
    EXPECT_EQ(Chocolate(100, 1), 99);    
    EXPECT_EQ(Chocolate(1, 100), 99);
    EXPECT_EQ(Chocolate(99, 100), 9899);    
}

TEST(ChocolateTest, InvalidInputHandling) {
    EXPECT_EQ(Chocolate(-3, 6), 0);   
    EXPECT_EQ(Chocolate(7, -2), 0);  
    EXPECT_EQ(Chocolate(-1, -1), 0);
    EXPECT_EQ(Chocolate(-9, -5), 0); 
}

TEST(ChocolateTest, SingleRowOrColumn) {
    EXPECT_EQ(Chocolate(1, 3), 2);    
    EXPECT_EQ(Chocolate(1, 9), 8);   
    EXPECT_EQ(Chocolate(2, 1), 1);    
    EXPECT_EQ(Chocolate(5, 1), 4);    
}

TEST(ChocolateTest, VariousConfigurations) {
    EXPECT_EQ(Chocolate(6, 4), 23); 
    EXPECT_EQ(Chocolate(4, 6), 23);     
    EXPECT_EQ(Chocolate(9, 3), 26);     
    EXPECT_EQ(Chocolate(3, 9), 26);    
}

TEST(ChocolateTest, SymmetryTests) {
    EXPECT_EQ(Chocolate(5, 7), Chocolate(7, 5));
    EXPECT_EQ(Chocolate(8, 3), Chocolate(3, 8));
    EXPECT_EQ(Chocolate(12, 4), Chocolate(4, 12));
}

TEST(ChocolateTest, OddSizedChocolate) {
    EXPECT_EQ(Chocolate(7, 7), 48);     
    EXPECT_EQ(Chocolate(5, 9), 44);     
    EXPECT_EQ(Chocolate(11, 3), 32);    
}

TEST(ChocolateTest, MediumChocolateBars) {
    EXPECT_EQ(Chocolate(8, 8), 63);    
    EXPECT_EQ(Chocolate(15, 2), 29);   
    EXPECT_EQ(Chocolate(2, 20), 39);   
    EXPECT_EQ(Chocolate(10, 5), 49);   
}

int main(int argc, char **argv) {
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
#include <gtest/gtest.h>
#include <sstream>
#include "Trapezoid.hpp"
#include "Rhombus.hpp"
#include "Pentagon.hpp"

// ---------- Трапеция ----------
TEST(TrapezoidTest, Area) {
    Trapezoid t;
    std::istringstream in("0 0 4 0 3 2 1 2");
    std::cin.rdbuf(in.rdbuf());
    t.read();
    EXPECT_NEAR(t.area(), 6.0, 1e-6);
}

TEST(TrapezoidTest, Center) {
    Trapezoid t;
    std::istringstream in("0 0 4 0 3 2 1 2");
    std::cin.rdbuf(in.rdbuf());
    t.read();
    Point c = t.center();
    EXPECT_NEAR(c.x, 2.0, 1e-6);
    EXPECT_NEAR(c.y, 1.0, 1e-6);
}

// ---------- Ромб ----------
TEST(RhombusTest, Area) {
    Rhombus r;
    std::istringstream in("0 0 1 1 2 0 1 -1");
    std::cin.rdbuf(in.rdbuf());
    r.read();
    EXPECT_NEAR(r.area(), 2.0, 1e-6);
}

TEST(RhombusTest, Center) {
    Rhombus r;
    std::istringstream in("0 0 1 1 2 0 1 -1");
    std::cin.rdbuf(in.rdbuf());
    r.read();
    Point c = r.center();
    EXPECT_NEAR(c.x, 1.0, 1e-6);
    EXPECT_NEAR(c.y, 0.0, 1e-6);
}

// ---------- Пятиугольник ----------
TEST(PentagonTest, AreaPositive) {
    Pentagon p;
    std::istringstream in("0 0 1 0 1.5 1 0.5 2 -0.5 1");
    std::cin.rdbuf(in.rdbuf());
    p.read();
    EXPECT_GT(p.area(), 0.0);
}

TEST(PentagonTest, CenterApproximate) {
    Pentagon p;
    std::istringstream in("0 0 1 0 1.5 1 0.5 2 -0.5 1");
    std::cin.rdbuf(in.rdbuf());
    p.read();
    Point c = p.center();
    EXPECT_NEAR(c.x, 0.5, 0.5);
    EXPECT_NEAR(c.y, 1.0, 0.5);
}

int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}

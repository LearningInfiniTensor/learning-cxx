#include "../exercise.h"

struct Fibonacci {
    unsigned long long cache[128];
    int cached;

    // TODO: 实现正确的缓存优化斐波那契计算
 unsigned long long get(int i) {
        ASSERT(i >= 0 && i < 128, "fibonacci index should be in [0, 127]");

        for (; cached <= i; ++cached) {
            cache[cached] = cache[cached - 1] + cache[cached - 2];
        }
        return cache[i];
    }
};
int main(int argc, char **argv) {
    // TODO: 初始化缓存结构体，使计算正确
     Fibonacci fib{{0, 1}, 2};
    ASSERT(fib.get(10) == 55, "fibonacci(10) should be 55");
    std::cout << "fibonacci(10) = " << fib.get(10) << std::endl;
    return 0;
}

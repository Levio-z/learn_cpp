#include <iostream>

// int 是 4 字节
int unsignedTest()
{
    signed int s{ -1 };
    unsigned int u{ 1 };

    if (s < u) // -1 被转换为 4294967295,  4294967295 < 1 结果 false
        std::cout << "-1 is less than 1\n";
    else
        std::cout << "1 is less than -1\n"; // 这条语句执行

    return 0;
}
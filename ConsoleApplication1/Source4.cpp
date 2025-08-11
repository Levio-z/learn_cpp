#include <iostream>

int infTest()
{
    double zero{ 0.0 };
    double posinf{ 5.0 / zero }; // 正无穷
    std::cout << posinf << '\n';

    double neginf{ -5.0 / zero }; // 负无穷
    std::cout << neginf << '\n';

    double nan{ zero / zero }; // 不是数字
    std::cout << nan << '\n';

    return 0;
}
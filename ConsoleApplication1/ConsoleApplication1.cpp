#include <iostream>
#include "add.h"
int main()
{
    std::cout << "The sum of 3 and 4 is: " << add(3, 4) << '\n'; // 编译失败
	//sizeTest(); // 调用sizeTest函数
 //   unsignedTest(); //调用无符号
	//fastIntTest(); // 调用快速整数测试函数
    // infTest();
    testChar();
    return 0;
}

#include <iostream>

int main() {
    // 定义两个变量a和b
    int a, b;

    // 提示用户输入两个数字
    std::cout << "请输入两个整数（用空格或回车分隔）: ";

    // 从用户输入读取a和b的值
    std::cin >> a >> b;

    // 计算a+b的和
    int sum = a + b + 1;

    // 输出结果
    std::cout << a << " + " << b << " + 1 = " << sum << std::endl;

    return 0;
}

int a = 10;
int b = 3;

std::cout << a + b << "\n"; // 13
std::cout << a - b << "\n"; // 7
std::cout << a * b << "\n"; // 30
std::cout << a / b << "\n"; // 3 (원래는 3.3333.... 이지만 int / int 이므로 정수 결과만 남는다. 실수의 결과를 원하면 둘 중 하나는 실수형이어야한다.)
std::cout << a % b << "\n"; // 1
#include <iostream>

int main() {
    int age; // 정수형 변수 선언

    std::cout << "나이를 입력하세요 : "; // 화면에 문자열을 출력
    std::cin >> age; // 키보드로 입력한 값을 age에 저장

    std::cout << "당신의 나이는 " << age << "살입니다.\n"; //문자열과 변수를 이어서 출력할 수 있다.

    return 0;
}
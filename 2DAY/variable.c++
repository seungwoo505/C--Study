// std::string 을 사용하기 위해 string도 같이 포함해야한다.
#include <iostream>
#include <string> 

int age = 20; // 정수
double height = 175.5; // 실수
char grade = 'A'; // 문자
bool isStudent = true; // 논리 값(참 / 거짓)
std::string name = "LEE"; // 문자열

/**
    선언 : 변수를 만들기만 한다.
    대입 : 이미 있는 변수에 새 값을 넣는다.
    초기화 : 변수를 만들면서 첫 값을 넣는다.
*/
int age; // 선언
age = 20; // 대입

int age = 20; // 선언 + 초기화

/**
    선언만 하고 바로 사용 할 수 없다.
    그래서 초반에 가능하면 초기화를 하는 습관이 좋다.
 */
int age;
std::cout << age;

///////////// 예제 //////////////

#include <iostream>
#include <string>

int main() {
    int age = 20;
    double height = 175.5;
    char grade = 'A';
    bool isStudent = true;
    std::string name = "Seungwoo";

    std::cout << "이름: " << name << "\n";
    std::cout << "나이: " << age << "\n";
    std::cout << "키: " << height << "\n";
    std::cout << "학점: " << grade << "\n";
    std::cout << "학생: " << isStudent << "\n";

    return 0;
}
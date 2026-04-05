#include <iostream> // 입출력 기능을 사용하기 위해 필요한 헤더( cout, cin 등을 사용하기 위해 필요 )

int main() { // 프로그램이 시작되는 함수
    /**
    화면에 문자열을 출력
    std는 standard 라이브러리 소속이라는 의미(std::cout는 standard 라이브러리 소속의 cout 함수를 사용한다는 의미)
    << 는 출력 스트림에 데이터를 넣는다는 의미
     */
    std::cout << "Hello, C++!";
    return 0; // 프로그램이 정상적으로 종료되었음을 알리는 값
}
#include "date.h"
#include <iostream>
#include <string>
#include <sstream>
#include <fstream>
// 5. main.cpp: 테스트
// 본인이름학번의 네임스페이스안에 parsing클래스3 함수를 정의하세요.
namespace Gimseoyoung2630005
{
    void parsingDate(std::iostream& io)
    {
        date d;
        io.clear();
        io.seekg(0, std::ios::beg);

        std::streambuf* ob{std::cout.rdbuf()};
        std::cout.rdbuf(nullptr);
        io >> d;
        std::cout.rdbuf(ob);

        io.clear();
        io.seekp(0, std::ios::end);
        io << d;
    }
}
int main()
{
    date d1;
    d1.setYear();
    d1.print();

    std::stringstream ss;
    std::string s{"2026 12 13"};
    ss << s;
    parsingDate(ss);

    std::cout << ss.str();

    std::fstream fs{"dateio.txt"};
    if (!fs)
    {
        std::cout << "file opening failed\n"
        std::exit(1);
    }
    parsingDate(fs);
    return 0;
}
// -main
// 클래스3 객체1 생성, set함수로 원하는 값 넣기, print함수로 출력
// 원하는 값을 넣어 클래스3 객체2 생성, 출력연산자로 출력

// stringstream 객체를 선언합니다. 
// string 객체를 선언, 4. 클래스3io.txt의 값으로 초기화합니다. 
// stringstream 객체에 string 객체를 써줍니다. 
// parsing클래스3 함수에 인자 stringstream 객체를 넣어 호출합니다. 
// 표준스트림으로 stringstream 객체의 버퍼값을 출력합니다.  

    // fstream 객체를 선언하고 4. 클래스3io.txt 파일을 연결시킵니다. 
    // 파일을 잘 읽었는지 체크를 해 준 후 parsing클래스3 함수에 인자로 fstream 객체를 넣어 호출합니다.  
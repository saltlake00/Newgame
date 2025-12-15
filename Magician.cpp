#include "magician.h"
#include <iostream>
using namespace std;

/* 마법사는 MP를 80, 도적은 스피드를 80, 궁수는 정확도를 80으로 지정 */
Magician::Magician(string nickname) : Player(nickname) {
    job_name = "마법사";
    cout << "* 마법사로 전직하였습니다." << endl;
    MP = 80;
}

void Magician::attack() {
    cout << "* 마력 구체를 발사한다" << endl;
}
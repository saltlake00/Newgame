#include "Archer.h"
#include <iostream>
using namespace std;

/* 마법사는 MP를 80, 도적은 스피드를 80, 궁수는 정확도를 80으로 지정 */
Archer::Archer(string nickname) : Player(nickname) {
    job_name = "궁수";
    cout << "* 궁수로 전직하였습니다." << endl;
    accuracy = 80;
}

void Archer::attack() {
    cout << "* 화살을 쏜다" << endl;
}
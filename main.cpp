#include <iostream>
#include "gamemanager.h"
#include "player.h"
#include "warrior.h"
#include "magician.h"
#include "thief.h"
#include "archer.h"
using namespace std;

// 메인 함수
int main() {
    GameManager newgame; // 게임 매니저 생성
    newgame.play();      // 게임 매니저 실행

    return 0;
}
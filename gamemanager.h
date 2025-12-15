#pragma once
#include "Player.h"

class GameManager {
public:
    GameManager();  // 생성자
    ~GameManager(); // 소멸자 

    void play();     // 게임 실행

private:
    Player* player; // 메인에 있던 포인터를 여기서 관리

    void createPlayer(); // 직업 선택 및 캐릭터 생성 로직
    void showMenu();     // 메뉴 출력
};

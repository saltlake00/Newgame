#include <iostream>
#include "gamemanager.h"
#include "player.h"
#include "warrior.h"
#include "magician.h"
#include "thief.h"
#include "archer.h"
using namespace std;

// 생성자
GameManager::GameManager() : player(nullptr) {}

// 소멸자
GameManager::~GameManager() {
    if (player != nullptr) {
        delete player; 
    }
}

// 시작 세팅
void GameManager::play() {
    // 캐릭터 생성
    createPlayer(); 

    if (player == nullptr) return;

    // 공격 테스트
    player->attack(); 

    // 상태창
    player->printPlayerStatus(); 
}

void GameManager::createPlayer() {
    string jobs[] = { "전사", "마법사", "도적", "궁수" };
    int job_choice = 0;
    string nickname;

    cout << "* 닉네임을 입력해주세요: ";
    cin >> nickname;

    cout << "<전직 시스템>" << endl;
    cout << nickname << "님, 환영합니다!" << endl;
    cout << "* 원하시는 직업을 선택해주세요." << endl;

    for (int i = 0; i < 4; i++) {
        cout << (i + 1) << ". " << jobs[i] << endl;
    }

    cout << "\n선택: ";
    cin >> job_choice;

    switch (job_choice) {
    case 1:
        player = new Warrior(nickname);
        break;
    case 2:
        player = new Magician(nickname);
        break;
    case 3:
        player = new Thief(nickname);
        break;
    case 4:
        player = new Archer(nickname);
        break;
    default:
        cout << "잘못된 입력입니다." << endl;
        return;
    }
}


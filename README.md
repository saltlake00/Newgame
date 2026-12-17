# Newgame

C++ 콘솔 과제: 전직 시스템. 닉네임을 입력하고 직업(전사·마법사·도적·궁수)을 고르면 `Player`를 상속한 직업 클래스가 만들어지고, 공격 테스트와 능력치 출력을 한다. `GameManager`가 진행을 맡는다.

## 실행

- Visual Studio 2022(플랫폼 도구 집합 v143): `player.vcxproj`를 열고 `Ctrl+F5`.
- 명령줄 빌드는 Windows에서만 된다. `#include "Player.h"`처럼 대소문자가 실제 파일명(`player.h`)과 달라, 대소문자를 구분하는 Linux·macOS에서는 헤더를 찾지 못한다.

## 참고

- 소스는 CP949(EUC-KR)로 저장돼 있다. UTF-8로 열면 한글이 깨진다.

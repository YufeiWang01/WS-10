#include <iostream>
#include "Player.h"

int main(){
    Player p("Hero");
    p.takeDamage(30);
    p.setBlocking(true);
    p.takeDamage(20);
    std::cout << p.getName() << " HP: " << p.getHealth()
              << " Blocking: " << p.getIsBlocking()
              << " Alive: " << p.isAlive() << std::endl;
              
    return 0;
}
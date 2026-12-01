#include <iostream>
#include <vector>

struct monster_t{
    std::string name;
    int health_pts = 0;
};

std::ostream& operator << (std::ostream& os, const monster_t& m) {
    os << "name: " << m.name << " , with health: " << m.health_pts ;
    return os;
}

int main() {
    std::vector<monster_t> army;
    for (int i {0}; i<10; i++){
        monster_t pikachu;
        pikachu.name= "Pikachu-" + std::to_string(i) ;
        army.push_back(pikachu);
    }
    for (auto& m : army) {
        std::cout<< m << std::endl ;

    }
}
#include <iostream>
#include <string>

class Character{
public:
    Character();
    Character(const std::string& name, int health);
    ~Character();

    int health;
    
    virtual void printInfo() const {
        std::cout << "Name: " << name << std::endl;
        std::cout << "Health: " << health << std::endl;
    }

    std::string getName() const{
        return name;
    }
private:
    std::string name;

    
};

class Warrior : public Character {
public:
    Warrior();
    Warrior(const std::string& name, int health, int armor);
    ~Warrior();

    int armor;
    // Redefine parent method
    void printInfo() const {
        // Call base class method
        Character::printInfo();
        std::cout << "Armor: " << armor << std::endl;
    }

    void battleCry() const {
        std::cout << getName() << ": 'Put me in smash!!!'";
    }

private:

    
};

class EliteWarrior : public Warrior {
public: 
    int level;
    EliteWarrior(const std::string& name, int health, int armor, int level) 
        : Warrior(name, health, armor), level(level){
        
    }
    void printInfo() const {
        // Call base class method
        Warrior::printInfo();
        std::cout << "Level: " << level << std::endl;
    }


};



int main()
{
    //Create a character
    // Character* character = new Character();
    // character->name = "Roy, Son of Eliwood";
    // character->health = 100;

    // //Print character info
    // character->printInfo();
    
    // delete character;
    
    Warrior warrior("Eliwood", 50, 150);
    // warrior.printInfo();

    // Create a pointer to the base class
    // Keep the address of the derived class object in this pointer
    Character* ptr = &warrior;
    std::cout << "Name: " << ptr->getName() << std::endl;
    // ptr->printInfo();

    // Static binding
    Character& ref = warrior;
    // ref.printInfo();

    Character character("Lance", 2);
    EliteWarrior ew("Lyn", 60, 20, 999);

    // Create an array of characters
    Character* characters[3] = {&character, &warrior, &ew};
    for(int i = 0; i<3; i++){
        characters[i]->printInfo();
        std::cout << "----------\n";
    }

    return 0;
}

Character::Character() : name("Unknown"), health(10) {
    std::cout << "Character constructor \n";
}

Character::Character(const std::string& name, int health) 
    : name(name), health(health) {
}


Character::~Character() {
    std::cout << "Character destructor \n";
}


/*
Construction order:
    1. Base class
    2. Derived class

*/

Warrior::Warrior() : armor(0) {
    std::cout << "Warrior constructor \n";
}

Warrior::Warrior(const std::string& name, int health, int armor) 
    : Character(name, health), armor(armor) { // Call the base class constructor

}


Warrior::~Warrior() {
    std::cout << "Warrior destructor \n";
}

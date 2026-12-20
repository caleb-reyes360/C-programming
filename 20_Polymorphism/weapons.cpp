// #include <iostream>

// class Gun {
// public:
//     virtual void shoot() {
//         std::cout << "BANG!" << std::endl;
//     }
// };

// class MachineGun : public Gun {
// public:
//     int magazine = 20;
//     void shoot() override {
//         while(magazine > 0) {
//             std::cout << "BANG! ";
//             magazine--;
//         }
//         std::cout << "\n";
//     }
// };

// class Player {
// public:
//     void shoot(Gun& gun) {
//         gun.shoot();
//     }
// };

// int main(void) {
//     // Create Player
//     Player tds;
//     // Create Different Weapons
//     Gun pistol;
//     MachineGun LMG;
//     // Shoot Using Them
//     tds.shoot(pistol);
//     tds.shoot(LMG);


//     return 0;
// }

#include <iostream>
class Weapon {
public: 
    virtual void use() = 0; // Pure virtual function
    // Class that has at least 1 virtual function is an abstract class
};

class Gun : public Weapon {
public:
    int bullets;
    int magazine;
    Gun(int magazine = 10) : magazine(magazine), bullets(magazine) {
}
    void use() override {
    if (bullets > 0) {
        std::cout << "BANG!" << std::endl;
        bullets--;
    }
    else {
        std::cout << "CLICK!" << std::endl;
    }
}
    void reload(int amount) {
    if (amount <= 0) return;
        int available = magazine - bullets;
        if (amount > available)
        amount = available;
        bullets += amount;
    }
};
class MachineGun : public Gun {
public:
MachineGun(int magazine = 20) : Gun(magazine) {
}
void use() override {
if (bullets == 0) {
std::cout << "CLICK!" << std::endl;
return;
}
while (bullets > 0) {
std::cout << "BANG! ";
bullets--;
}
std::cout << "\n";
}
};

class Slingshot: public Weapon {
public:
    int pellets;
    int magazine;
    Slingshot(int magazine = 5) : magazine(magazine), pellets(magazine) {
}
    void use() override {
        if (pellets > 0) {
        std::cout << "PEW!" << std::endl;
        pellets--;
    }
    else {
        std::cout << "BOING..." << std::endl;
    }
}
    void reload(int amount) {
    if (amount <= 0) return;
        int available = magazine - pellets;
        if (amount > available)
        amount = available;
        pellets += amount;
    }
};

class Knife : public Weapon{
public:
    Knife(bool is_stainless = false) : is_stainless(is_stainless) {
    }
    void use() override {
        std::cout << "SLASH!" << "\n";
    }

    bool getIsStainless() const {
        return is_stainless;
    }
private:
    bool is_stainless;
};


class Player {
public:

    void useWeapon(Weapon& weapon) {
        // Cast the weapon to the derived class (downcasting)
        Knife* knife = dynamic_cast<Knife*>(&weapon);
        if (knife == nullptr){
            std::cout << "Not a knife!\n";
        }
        else if(!knife->getIsStainless()) {
            std::cout <<"Cannot use this knife!\n";
            return;
        }
            weapon.use();
    }
    void reload(Gun& gun, int bullets) {
        gun.reload(bullets);
    }
};


int main(void) {
Gun revolver;
MachineGun machineGun;
Knife knife_stainless(true);
Knife knife_non_stainless(false);
Slingshot slingshot;
// Weapon weapons; // Compilation error
Player player;
player.useWeapon(revolver);
player.useWeapon(machineGun);
player.useWeapon(machineGun);

//player.shoot(knife); // cannot do it. knife is not a gun
player.reload(machineGun, 5);
player.useWeapon(machineGun);

player.useWeapon(knife_stainless);
player.useWeapon(knife_non_stainless);
player.useWeapon(slingshot);
return 0;
}
#include <iostream>
//create the namespace

namespace oop{
    int courseID = 3337;
}

namespace intro{
    int courseID = 2271;
}

int main(void) {

    std::cout <<"Hello COP3337" << std::endl;

    //std - standard namespace
    //:: - scope resolution operator
    //cout - console output (object of iostream class)
    //<< - stream insertion operator
    //endl - end of line 

    return 0;
}
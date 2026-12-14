#include <iostream>
#include <string>

#include "GameObject.h"
#include "Log.h"

int main()
{
    Log();

    std::string name;
    std::cout << "введи название для GameObject: ";
    std::cin >> name;

    GameObject obj{name};
    std::cout << "GameObject: " << obj.name << '\n';

    return 0;
}
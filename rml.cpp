#include <iostream>
#include <fstream>
#include <iostream>
#include <vector>
#include <string>

int main() {
    std::ifstream inFile;
    std::vector<int> prgm;
    std::vector<int> lineLoc;
    std::vector<int> reg;
    std::string input;
    std::string state;
    int num1, num2, num3;
    ///initialize my registers
    for(unsigned int i=0; i<256; i++) {
        reg.push_back(0);
    }

    bool complete = false;
    std::cout << "Enter your first integer: ";
    std::cin >> num1;
    while(!std::cin) {
      std::cout << "Invalid input: ";
      std::cin.clear();
      std::cin.ignore();
      std::cin >> num1;
    }
    std::cout << "Enter your second integer: ";
    std::cin >> num2;
    while(!std::cin) {
      std::cout << "Invalid input: ";
      std::cin.clear();
      std::cin.ignore();
      std::cin >> num2;
    }
    reg.at(1) = num1;
    reg.at(2) = num2;



    complete = false;
    while(complete != true) {
        std::cout << "What would you like to do?\n";
        std::cout << "add, sub, mult, div, or cnt: ";
        std::string input2;
        std::cin >> input2;
        if(input2 == "add") {
            state = "add";
            inFile.open("add.rml");
            complete = true;
        } else if(input2 == "sub") {
            state = "sub";
            inFile.open("sub.rml");
            complete = true;
        } else if(input2 == "mult") {
            state = "mult";
            inFile.open("mult.rml");
            complete = true;
        } else if(input2 == "div") {
            state = "div";
            inFile.open("div.rml");
            complete = true;
        } else if(input2 == "cnt") {
            state = "cnt";
            inFile.open("cnt.rml");
            complete = true;
        } else {
            std::cout << "invalid input\n";
        }
    }
    std::cout << std::endl;
    complete = false;
    //program start
    int ctr = 0;
    while(complete != true) {
        inFile >> input;
        if (input == "INC") {
            prgm.push_back(2);
            lineLoc.push_back(ctr);
            ctr = ctr + 3;
            inFile >> num1 >> num2;
            prgm.push_back(num1);
            prgm.push_back(num2);
        }
        if (input == "DEB") {
            prgm.push_back(3);
            lineLoc.push_back(ctr);
            ctr = ctr + 4;
            inFile >> num1 >> num2 >> num3;
            prgm.push_back(num1);
            prgm.push_back(num2);
            prgm.push_back(num3);
        }
        if (input == "HALT") {
            lineLoc.push_back(ctr);
            ctr = ctr + 1;
            prgm.push_back(1);
            complete = true;
        }
    }

    for(unsigned int i = 1; i<reg.size(); i++) {
        if(reg.at(i) != 0) {
            if(i+1 == reg.size() && reg.at(i) != 0) {
                std::cout << "Register " << i;
            } else {
                std::cout << "Register " << i << ", ";
            }
        }
    }
    std::cout << std::endl;
    for(unsigned int i=1; i<reg.size();i++) {
        if(reg.at(i) != 0) {
           if(i+1 == reg.size()) {
                std::cout << reg.at(i);
            } else {
                std::cout << reg.at(i) << "         , ";
            }
        }
    }
    std::cout << std::endl;
    ctr = 0;
    complete = false;
    while(complete != true) {
        if(prgm[lineLoc[ctr]] == 3) {
            if(reg[prgm[lineLoc[ctr]+1]] > 0) {
                reg[prgm[lineLoc[ctr]+1]] -= 1;
                ctr = prgm[lineLoc[ctr]+2]-1;
                std::cout << reg.at(1) << "         , " << reg.at(2) << std::endl;
            } else {
                ctr = prgm[lineLoc[ctr]+3]-1;
            }
        }
        if(prgm[lineLoc[ctr]] == 2) {
            reg[prgm[lineLoc[ctr]+1]] += 1;
            ctr = prgm[lineLoc[ctr]+2]-1;
            std::cout << reg.at(1) << "         , " << reg.at(2) << std::endl;
        }
        if(prgm[lineLoc[ctr]] == 1) {
            std::cout << reg[1] << "         , " << reg[2] << std::endl;
            std::cout << std::endl;
            complete = true;
        }
    }

    if(state=="mult") {
        std::cout << "Result: " << reg.at(3) << std::endl;
    }
    if(state == "div") {
        std::cout << "Quotient: " << reg.at(3) << " | Remainder: " << reg.at(4) << std::endl;
    }
    if(state=="add") {
        std::cout << "Result: " << reg.at(2) << std::endl;
    }
    if(state=="sub") {
        if(reg.at(1) > reg.at(2)) {
            std::cout << "Result: " << reg.at(1) << std::endl;
        } else {
            std::cout << "Result: " << reg.at(2) << std::endl;
        }
    }
    if(state=="cnt") {
      std::cout << "Results: ";
        for(int i=0; i<reg.size(); i++) {
          if(reg.at(i) != 0) {
            std::cout << reg.at(i) << " ";
          }
        }
        std::cout << std::endl;
        std::cout << reg.at(0) << " " << reg.at(1) << " "<< reg.at(2) << " "<< reg.at(3) << " "<< reg.at(4) << " "<< reg.at(5) << " "<< reg.at(6) << std::endl;
    }
}

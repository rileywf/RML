/**
 * @Author: Riley Weasel Fat <wear3740>
 * @Date:   2020-01-18T20:48:02-07:00
 * @Email:  riley.weaselfat@uleth.ca
 * @Project: RML Emulator
 * @Filename: rml.cpp
 * @Last modified by:   wear3740
 * @Last modified time: 2020-01-18T20:53:21-07:00
 */

#include <iostream>

#include <string>

#include <vector>

/*
  HALT = 1;
  INC = 2;
  DEB = 3;
*/
int main() {
    bool complete = false;
    std::string input;
    int num, num2, num3;
    std::vector < int > prgm;
    std::vector < int > lineLoc;
    int reg[256]; /// MAX of 256
    for (int i = 0; i < 256; i++) {
        reg[i] = 0; ///initialize my registers to 0;
    }
    reg[1] = 128;
    reg[2] = 83;

    int ctr = 0;
    while (complete != true) {
        std::cin >> input;
        if (input == "INC") {
            prgm.push_back(2);
            lineLoc.push_back(ctr);
            ctr = ctr + 3;
            std::cin >> num >> num2;
            prgm.push_back(num);
            prgm.push_back(num2);
        }
        if (input == "DEB") {
            prgm.push_back(3);
            lineLoc.push_back(ctr);
            ctr = ctr + 4;
            std::cin >> num >> num2 >> num3;
            prgm.push_back(num);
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
    for (int i = 0; i < prgm.size(); i++) {
        std::cout << prgm[i] << " ";
    }
    std::cout << std::endl;
    for (int i = 0; i < lineLoc.size(); i++) {
        std::cout << lineLoc[i] << " ";
    }
    std::cout << std::endl;
    complete = false;
    ctr = 0;
    std::cout << "Register 1, Register 2\n";
    std::cout << reg[1] << "         , " << reg[2] << std::endl;
    while (complete != true) {
        if(prgm[lineLoc[ctr]] == 3) {
            if(reg[prgm[lineLoc[ctr]+1]] > 0) {
            reg[prgm[lineLoc[ctr]+1]] -= 1;
            ctr = prgm[lineLoc[ctr]+2] - 1;
            std::cout << reg[1] << "         , " << reg[2] << std::endl;
          } else {
            ctr = prgm[lineLoc[ctr]+3]-1;
          }
        }
        if(prgm[lineLoc[ctr]] == 2) {
          reg[prgm[lineLoc[ctr]+1]] += 1;
          ctr = prgm[lineLoc[ctr]+2] - 1;
          std::cout << reg[1] << "         , " << reg[2] << std::endl;
        }
        if(prgm[lineLoc[ctr]] == 1) {
          std::cout << "Register 3: " << reg[3] << " Register 4: "<< reg[4] <<  std::endl;
          complete = true;
        }
    }
}

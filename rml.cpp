
#include <iostream>
#include <string>
#include <vector>
int main() {
    bool complete = false;
    std::string input;
    int number;
    int num, num2, num3;
    std::vector < int > prgm;
    std::vector < int > lineLoc;
    int reg[256]; /// MAX of 256
    for (int i = 0; i < 256; i++) {
        reg[i] = 0; ///initialize my registers to 0;
    }
<<<<<<< HEAD
    reg[1] = 4;
    reg[2] = 1;

=======
    reg[1] = 31;
    reg[2] = 2;
>>>>>>> 8c1d7241f59aa9b9ad51f3bbf1cd4d65783622df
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
          std::cout << "register 0: " << reg[0] << " Register 3: " << reg[3] << " Register 4: "<< reg[4] <<  " Register 5: " << reg[5]<< std::endl;
          complete = true;
        }
    }
}

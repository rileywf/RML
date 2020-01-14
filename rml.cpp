/**
*   Assignment 1
*   @author Riley Weasel Fat
*/
#include <iostream>
#include <string>

int main() {
    int prgm[512];
    int reg[26];
    int ctr = 0;
    //initial registers and the program
    for(int i=0; i<26; i++) {
        prgm[i] = 0;
        reg[i] = 0;
    }
    while(prgm[ctr] != 1) {
        switch(prgm[ctr]) {
        case 2:
            reg[prgm[ctr+1]] += 1;
            ctr = 4*prgm[ctr+2];
        case 3:
            if(reg[prgm[ctr+1]] > 0) {
                reg[prgm[ctr+1]] -= 1;
                ctr = 4*prgm[ctr+2];
            } else {
                ctr = 4*prgm[ctr+3];
            }
        }
    }

}

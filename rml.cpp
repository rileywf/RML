/**
 * @Author: Riley Weasel Fat <wear3740>
 * @Date:   2020-01-16T10:51:58-07:00
 * @Email:  riley.weaselfat@uleth.ca
 * @Project: RML Emulator
 * @Filename: rml.cpp
 * @Last modified by:   wear3740
 * @Last modified time: 2020-01-16T11:08:03-07:00
 */

#include <iostream>
#include <string>

enum cmd{HALT = 1, INC, DEB};

int main() {
  int prgm[512];  //program length, stores everything, and cmd[] stores the locations of commands every 4 values
  int reg[256]; //Number of registers my program uses
  int stateLoc[128];  // stores the cmd[] command locations within prmg[512] //MAY NOT USE
  int ctr = 0;

  for(int i=0; i<256; i++) {
    reg[i] = 0; ///Initialize registers to 0
  }

  while(prgm[ctr] != HALT) {

  }

}

#include <iostream>
#include <ctype.h>

#define ull unsigned long long
using namespace std;
struct board {
    ull whiteBitmask[6];
    ull blackBitmask[6];
    bool whitePlay;

};

//bad fen to board converter
board fen(string s) {
    //4t1r1/p1p2pp1/1d1p3p/1P3P2/1P6/2c1D3/PA4PP/4T1R1/
    int location = 0;
    board myboard;

    //initalize it
    for (int i = 0; i < 6; i++) {
        myboard.blackBitmask[i] = 0;
        myboard.whiteBitmask[i] = 0;

    }




    for (char c : s) {
       if (isupper(c)) {
           //maybe use a char better
           switch (c) {
               case 'R':
                   myboard.whiteBitmask[0] =  myboard.whiteBitmask[0] | (1 << 64-location);
               case 'K':
                   myboard.whiteBitmask[1] =  myboard.whiteBitmask[1] | (1 << 64-location);

           }


       }
    }


}

//display board
void printBoard(board board) {

}




int main() {






}

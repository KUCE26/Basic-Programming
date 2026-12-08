#include <stdio.h>

int main(){
    int omok[9][9] = {0};
    omok[1][2] = 1;
    omok[2][2] = 1;
    omok[3][2] = 1;
    omok[4][2] = 1;
    omok[5][2] = 1;
    omok[6][2] = 2;


    for(int i = 0; i < 9; i++){
        for(int j = 0; j < 9; j++){
            if(omok[i][j] == 2){
                printf(" ○ ");
            }
            else if(omok[i][j] == 1){
                printf(" ● ");
            }
            else{
                printf(" ˇ ");
            }
        }
        printf("\n");
    }
    return 0;
}

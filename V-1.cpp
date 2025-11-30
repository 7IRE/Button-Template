#include <iostream>
#include <conio.h>
using namespace std;

class TButton{
    public:
        char name[50];
        int index;
        int fg,bg;

        TButton(int i=1,int f=96,int b=40){
            index=i;
            fg=f;
            bg=b;
        }

        void Name(char *n,int i){
            for(int I=0;I<i;I++){
                name[I]=n[I];
            }
        }
};

int function(int x , int y){
    //5 menu options
    int no=5;
    TButton A[no];
    char a[8]="OPTION1";
    char b[8]="OPTION2";
    char c[8]="OPTION3";
    char d[8]="OPTION4";
    char e[8]="OPTION5";
    A[0].Name(a,8);
    A[1].Name(b,8);
    A[2].Name(c,8);
    A[3].Name(d,8);
    A[4].Name(e,8);


    static int count=1;
    char M;
    while(1){
        for(int i=0;i<no;i++){
            if(i+1!=count){
                printf("\033[0m\033[%d;%dm\033[%d;%dH               %s               \n",A[i].fg,A[i].bg,i+1+y,x,A[i].name);
            }
            else{
                printf("\033[0m\033[%d;%dm\033[%d;%dH               %s               \n",106,97,i+1+y,x,A[i].name);
            }
        }
        M=getch();
        if(M=='w'||M=='W'){count--;}
        else if(M=='s'||M=='S'){count++;}
        else if(M=='e'||M=='E'){break;}
        if(count<1){
            count=no;
        }
        else if(count>no){
            count=1;
        }
    }
    return count;
}

int main(){
    printf("\n\n%d",function(1,1));
    
    return 0;
}
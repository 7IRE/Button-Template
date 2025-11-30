#include <iostream>
#include <conio.h>
using namespace std;

class TButton{
    public:
        char name[50];
        int fg,bg;

        TButton(int f=96,int b=40){
            fg=f;
            bg=b;
        }

        void Name(char *n,int i){
            for(int I=0;I<i;I++){
                name[I]=n[I];
            }
            name[i]='\0';
        }
};

int function(int no,int opsize,char *p,int x , int y,int line){
    TButton A[no];
    for(int i=0;i<no;i++){
        char a[opsize];
        for(int j=0;j<opsize;j++){
            a[j]=*(p+50*i+j);
        }
        A[i].Name(a,opsize);
    }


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
        else if(M=='e'||M=='E'){
            if(line==1){
                for(int i=0;i<no;i++){
                    if(i+1!=count){
                        printf("\033[0m\033[%d;%dm\033[%d;%dH               %s               \033[%d;%dm  \n",A[i].fg,A[i].bg,i+1+y,x,A[i].name,106,97);
                    }
                    else{
                        printf("\033[0m\033[%d;%dm\033[%d;%dH               %s                 \n",106,97,i+1+y,x,A[i].name);
                    }
                }
            }
            break;
        }
        if(count<1){
            count=no;
        }
        else if(count>no){
            count=1;
        }
    }
    return count;
}

int Option1(){
    int options=5;
    int optionsize=9;
    char *p=new char[50*options];
    char a[options][optionsize]={{"Calcium "},{"Carbon  "},{"Nitrogen"},{"Oxygen  "},{"Hydrogen"}};
    for(int i=0;i<options;i++){
        int j=0;
        for(j=0;j<optionsize;j++){
            *(p+i*50+j)=a[i][j];
        }
        *(p+i*50+j+1)='\0';
    }
    return function(options,optionsize,p,0,2,0);
}

int Option2(){
    int options=5;
    int optionsize=3;
    char *p=new char[50*options];
    char a[options][optionsize]={{"Ca"},{"C "},{"N "},{"O "},{"He"}};
    for(int i=0;i<options;i++){
        int j=0;
        for(j=0;j<optionsize;j++){
            *(p+i*50+j)=a[i][j];
        }
        *(p+i*50+j+1)='\0';
    }
    return function(options,optionsize,p,0,9,0);
}


int Option3(){
    int options=5;
    int optionsize=7;
    char *p=new char[50*options];
    char a[options][optionsize]={{"Yellow"},{"White "},{"Red   "},{"Green "},{"Brown "}};
    for(int i=0;i<options;i++){
        int j=0;
        for(j=0;j<optionsize;j++){
            *(p+i*50+j)=a[i][j];
        }
        *(p+i*50+j+1)='\0';
    }
    return function(options,optionsize,p,0,16,0);
}

int Option4(){
    int options=5;
    int optionsize=2;
    char *p=new char[50*options];
    char a[options][optionsize]={{"3"},{"5"},{"4"},{"2"},{"6"}};
    for(int i=0;i<options;i++){
        int j=0;
        for(j=0;j<optionsize;j++){
            *(p+i*50+j)=a[i][j];
        }
        *(p+i*50+j+1)='\0';
    }
    return function(options,optionsize,p,0,23,0);
}

int Option5(){
    int options=5;
    int optionsize=7;
    char *p=new char[50*options];
    char a[options][optionsize]={{"Honey "},{"Cerial"},{"Jelly "},{"Chips "},{"Cake  "}};
    for(int i=0;i<options;i++){
        int j=0;
        for(j=0;j<optionsize;j++){
            *(p+i*50+j)=a[i][j];
        }
        *(p+i*50+j+1)='\0';
    }
    return function(options,optionsize,p,0,30,0);
}

int main(){
    int marks=0;
    cout<<"\033[96;40m             QUIZ TEST              "<<endl;
    cout<<"\033[96;40m1. Which element is said to keep bones strong?";
    if(Option1()==1){marks++;}
    cout<<endl<<"\033[96;40m2. What is the atomic sign for Helium on the periodic table?";
    if(Option2()==5){marks++;}
    cout<<endl<<"\033[96;40m3. What is the color of blood when it's inside your body?";
    if(Option3()==3){marks++;}
    cout<<endl<<"\033[96;40m4. How many rings appear on the Olympic flag?";
    if(Option4()==2){marks++;}
    cout<<endl<<"\033[96;40m5. Which food item never spoils?";
    if(Option5()==1){marks++;}

    cout<<endl<<endl<<"Your Marks is "<<marks<<"/5"<<endl;
    cout<<"Accuracy="<<marks*20<<"%";
    marks=getch();
    return 0;
}
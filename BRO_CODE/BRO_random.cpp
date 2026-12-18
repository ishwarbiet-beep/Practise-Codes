
#include<ctime>
#include<iostream>
#include<iomanip>
int main()
{
    int guess;
    int g=0;
    srand(time(NULL));
    int number=((rand())%100)+1;
    //std::cout<<number;
     do{
        std::cout<<"enter the guessing number "<<'\n';
        std::cin>>guess;
        if((guess>100) || guess<=0){
            std::cout<<"guess the number below 100 and above 0"<<'\n';
        }
         else if ((number==guess))
        {
            std::cout<<"you guessed correct number"<<'\n';
        }
        else if ((number>=50 && guess>=50 && guess<=60 && number<=61))
        {
            std::cout<<"you are to close guess the number between 50 to 61"<<'\n';
        }
        else if ((number>=50 && guess>=60 && guess<=70 && number<=71) )
        {
            std::cout<<"you are to close  guess the number below 60 to 71"<<'\n';
        }
        else if ((number>=50 && guess>=70 && guess<=80 && number<=80))
        {
            std::cout<<"you are to close  guess the between 70 to 81"<<'\n';
        }
        else if ((number>=50 && guess>=80 && guess<=90 && number<=90))
        {
            std::cout<<"you are to close  guess the number between 80 to 91 "<<'\n';
        }
        else if ((number>=50 && guess>=90 && guess<=99 && number<<90))
        {
            std::cout<<"you are to close  guess the number between 90 to 100 "<<'\n';
        }
         /* ----------------------------------------------------------------------*/

        else if ((number<=50 && guess<=50 && number>=40))
        {
            std::cout<<"you are to close guess the number between 50 to 41"<<'\n';
        }
        else if ((number<=50 && guess<=40 && guess>=30 && number>=30))
        {
            std::cout<<"you are to close  guess the number below 40 to 31"<<'\n';
        }
        else if ((number<=50 && guess<=30 && guess>=20 && number>=20))
        {
            std::cout<<"you are to close  guess the between 30 to 20"<<'\n';
        }
        else if ((number<=50 && guess<=20 && guess>=10 && number>=10))
        {
            std::cout<<"you are to close  guess the number between 20 to 10 "<<'\n';
        }
        else if ((number<=50 && guess<=10 && guess>=0 && number<=0))
        {
            std::cout<<"you are to close  guess the number between 9 to 0 "<<'\n';
        }
        
        else{
            std::cout<<"try again" <<'\n';
            
        }
        g++;
        }while(!(number==guess));
        //std::cout<<number <<'\n';
        std::cout<<"number of chamce taken  = "<<g<<'\n';
        std::cout<<" 🫡🫡congralation you did it ";
    return 0;
    
}
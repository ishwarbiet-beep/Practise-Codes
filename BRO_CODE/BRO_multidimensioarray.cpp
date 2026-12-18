#include<iostream>
#include<iomanip>
int main()
{
    std::string cars[3][3]={ {"tata","puch","avanya"},
                            {"mahindra","b10","suv"},
                            {"toyota","long","hedge"}};
    int size_rows=sizeof(cars)/sizeof(cars[1]);
    int size_colomns=sizeof(cars[1])/sizeof(cars[1][1]);

    std::cout<<size_colomns;
 for(int i = 0; i < size_rows ; i++){
    for(int j = 0; j < size_colomns ; j++)
    {
        std::cout<< cars[i][j];
        std::cout<<"    ";
    }
    std::cout<<"\n";
 }
    return 0;
}

#include <iostream>
#include <string.h>

int main()
{
    int x=0;
    int n;
    std::cin>>n;



    while(n>0)
    {  
        std::string s;
        std::cin>>s;

        if(s[1]=='+')
        {
            x++;
        }
        else 
            x--;
        n--;
    }

    std::cout<<x;
}

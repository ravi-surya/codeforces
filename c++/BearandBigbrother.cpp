#include <iostream>

int main()
    
{
    int a,b;

    std::cin>>a>>b;
    int i=0;
    while(a<=b)
    {
        i++;
        a=(3*a);
        b=(2*b);
    }
    std::cout<<i;
    return 0;
}

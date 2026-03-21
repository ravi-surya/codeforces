#include <iostream>

int main()
{
    
    int a[6][6];
    int b,c; 
    int total=0;
    for(int i=1;i<=5;i++)
    {
        for(int j=1;j<=5;j++)
        {
            std::cin>>a[i][j];
            if(a[i][j]==1)
            {
                b=i;c=j;    
            }

        }
    }
           
    if(b>=3)
    {
        total += (b-3);
    }
    else
    {
        total += (3-b);
    }

           
    if(c>=3)
    {
        total += (c-3);
    }
    else
    {
        total += (3-c);
    }

    std::cout<<total;
    return 0;
}

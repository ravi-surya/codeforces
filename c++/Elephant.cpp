
#include <iostream>

/*
int main()
{
    int x;

    std::cin>>x;
    int step=0;

    while(x!=0)
    {
        if(x>=5)
        {
            step+=(x/5);
            x=x%5;
            
        }
        if(x==4)
        {
            step+=(x/4);
            x=x%4;
        }
        if(x==3)
        {
            step+=(x/3);
            x=x%3;
        }

        if(x==2)
        {
            step+=(x/2);
            x=x%2;
        }
        if(x==1)
        {
            step+=1;
            x=0;
        }


    }
    std::cout<<step;


return 0;
}
*/


int main()
{


    int x;
    std::cin>>x;
    if(x%5==0){
        std::cout<<((x/5));
    }
    else{
    std::cout<<((x/5)+1);
    }
    return 0;

}

#include <stdio.h>

int main()
{
    int n ,number_of_cookies;
    float price_of_one_cookie=15;
    float box_amount, total_money=0;
    printf("Enter Number Of Box Of Cookies:");
    scanf("%d" ,&n);
    for(int i=1;i<=n;i++)
    {
    printf("Enter Number Of Cookies In Box %d:",i);
    scanf("%d" ,&number_of_cookies);
    box_amount = number_of_cookies * price_of_one_cookie;
    if(number_of_cookies>40)
    {
        box_amount = box_amount*0.90;
    }
    printf("Price for Box %d is = %.3f\n",i,box_amount);
    total_money+=box_amount;
    }
    printf("Total Revenue Gather is : %.3f",total_money);

    return 0;
}

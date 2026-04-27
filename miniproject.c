#include<stdio.h>
void main()
{
    printf("********SK shopping mall******* \n");
    int sel;
    do
    {
        printf("1.skin care\n 2.clothes\n 3.mobiles\n 4.jewllery\n");
        printf("select the above product to buy \n");
        int opt;
        scanf("%d",&opt);
        switch(opt)
        {
            case 1:
            {
                printf("skin care purchased successfully \n");
            }break;
 
            case 2:
            {
                printf("clothes purchased successfully \n");
            }break;
 
            case 3:
            {
                printf("mobiles purchased successfully \n");
            }break;
 
            case 4 :
            {
                printf("jewellery  purchased successfully \n");
            }break;
            default:
            {
                printf("invalid option \n");
            }
        }
        printf("Do you want to continue the shopping ");
        printf("1.continue\t 0.exit");
        scanf("%d",&sel);
    }
    while(sel==1);
    printf("thank you for shopping \n*********please visit us again******* ");
}
            

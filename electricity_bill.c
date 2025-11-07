#include<stdio.h>
int main()
{
int e;
double cost;
scanf("%d",&e);
if(e<=150)
{cost=e*0.4463;}
else if(e<=400)
{cost=150*0.4463+(e-150)*0.4663;}
else
{cost=150*0.4463+250*0.4663+(e-400)*0.5663;}
printf("%.1f\n",cost);
return 0;
}

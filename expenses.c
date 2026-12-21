#include<stdio.h>
#include<string.h>
// input structure //
struct E 
{
float amount;
char category [100];
};
// struct variable is expenses//
struct E expenses[100];
int count = 0;
void add()
{
if(count >=100){printf("STORAGE FULL!!"); 
return;}
printf("ENTER AMOUNT: ");
scanf("%f",&expenses[count].amount);
printf("ENTER CATEGORY: ");
scanf("%99s",expenses[count].category);
count=count+1;
printf("EXPENSES ADDED\n");
}
void output()
{ int i;
   if(count==0){printf("NO EXPENSES RECORDED:\n");
return ;}
for(i=0;i<count;i++)
{
printf("expense %d: %.2f-%s\n",i+1,expenses[i].amount,expenses[i].category);    
} 
}
void total()
{
int i;
float total=0;
for(i=0;i<count;i++) 
{total = total + expenses[i].amount;}
printf("TOTAL EXPENSES: %.2f\n",total);
}
int main()
{
int choice;
while(1)
{
printf("1. ADD EXPENSE\n");
printf("2. VIEW EXPENSES\n");
printf("3. TOTAL EXPENSES\n");
printf("4. EXIT\n");
printf("ENTER CHOICE:");
scanf("%d",&choice);   
if(choice == 1)
add();
else if(choice == 2)
output();
else if(choice == 3)
total();
else if(choice == 4)
break;
else{printf("INVALID!!");}
}
}
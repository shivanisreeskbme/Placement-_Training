#include<stdio.h>
int main(){
float unit;
scanf("%f",&unit);
float bill;
if(unit>=1 &&unit<=50){
    bill=unit*0.50;
}
else if(unit>=51 && unit<=150){
    bill=50*0.50+(unit-50)*0.75;
}
else if(unit>=151 && unit<=250){
    bill=50*0.50+100*0.75+(unit-150)*1.20;
}
else if (unit>250){
    bill=50*0.50+100*0.75+100*1.20+(unit-250)*1.50;
}
    float GST=bill*0.20;
    float total_bill=bill+GST;
    printf("Electricity Bill: %.2f\n",total_bill);
}
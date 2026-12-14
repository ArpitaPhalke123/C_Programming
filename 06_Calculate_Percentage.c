#include<stdio.h>
int main(){
    int math , phy, bio, chem , IT;
    float percent;
    printf("Enter the five subjects marks: \n");
    scanf("%d%d%d%d%d", &math , & phy, &bio, &chem, &IT);
    percent = (math+ phy+ bio+ chem+ IT)*100/500;
    printf("Percentage of five subjects are:= %f", percent); 
}
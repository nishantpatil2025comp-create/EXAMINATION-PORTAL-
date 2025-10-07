// Online C compiler to run C program online
#include <stdio.h>

int main() {
    char name[30],password[10];
    int  age ;
    printf("EXAMINATION PORTAL\n\n");
    printf("==================\n\n");
    printf("Enter your name as per aadhar card:\n\n");
    scanf("%s",&name);
   
    printf("Enter  your age:\n\n");
    scanf("%d",&age);
    if (age>=18){
        printf("your are ELIBILE FOR THIS EXAMINATION\n\n");
    }
    else{
        printf("you are NOT ELIGIBLE FOR THIS EXAMINATION\n\n");
    }
    printf("Enetr your password :\n");
    scanf("%s",&password);
if ("password==nishsp"){
    printf("YOUR ARE REGISTERED\n\n");
}
    else{
        printf("PASS IS INCORRECT ");
    }
    
    
    
    

    return 0;
}

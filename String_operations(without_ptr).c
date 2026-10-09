#include <stdio.h>

int strln(char r[]){
    int count = 0;
    int i=0;
while (r[i] != '\0'){
    count++;
    i++;
}

return count;
}

void cpystr(char s[],char s2[]){

int count = strln(s),i;
for (i=0; i<count; i++){
    s2[i]=s[i];
}

s2[i]='\0';

}

void concatenate(char s[],char s0[]){
    int count=strln(s);
    int count2=strln(s0);
    int j=0,i;
  for(i=count ; i<(count2+count); i++){
    s[i]=s0[j];
    j++;
  }
 s[i]='\0';
 printf("Concated string (1 & 2) is: %s\n",s);
}

void comparision(char s[],char s0[]){
    
    int i=0;
    int count=0;
    
    while (s[i] != '\0' || s0[i] != '\0'){
    if (s[i] != s0[i]){
     count=1;
     printf("Strings are not same\n");
     break;
    }  
    i++;
}    
    if(count==0){
        printf("Strings are same\n");
    }
}

void pallindrome(char s1[]){
int i=0;
int j=strln(s1)-1,count=0;

 while (i<=j){   
if(s1[i]!=s1[j]){
  count=1;
  printf("Not a Pallindrome\n");
  break;  
}
j--;
i++;
 }

 if(count!=1){
    printf("Pallindrome\n");
}

}

void rev(char s1[]){
int i=0;
int j=strln(s1)-1;

while (i<=j){
    int temp= s1[i];
    s1[i]=s1[j];
    s1[j]=temp;
j--;
i++;
}

printf("Reverse string is: %s\n",s1);
}

void substr(char s3[],char s4[]){
int n= strln(s3),i=0,j=0,val,count=strln(s4);
while (i<n){
    if(s3[i]==s4[j]){
   val=1, j++, count=strln(s4);
   if(j==count)
        break;
    }
    else{
        val=0, j=0,count=0;
    } 
i++;
}

if(val==1 && j==count){
    printf("Substring Found\n");
}
else {
    printf("Substring Not Found\n");
}

}

int main(){

    char s[100],s2[100],s1[100],s0[100],r[100],s3[100],s4[100];   

  printf("Enter the string for pallindrome check: ");    
  scanf("%s",s1); 
  pallindrome(s1);
  rev(s1);

printf("Enter the string 1 and String 2: ");    
scanf("%s %s",s,s0);

comparision(s,s0);
concatenate(s,s0);
printf("String length is: %d character\n",strln(s));
cpystr(s,s2);
printf("String copied is: %s\n",s2);

 
printf("Enter String and substring: ");
scanf("%s %s",s3,s4);
substr(s3,s4);

return 0;
}
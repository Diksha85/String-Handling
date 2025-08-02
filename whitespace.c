#include<stdio.h>

void whitespace(char *s){
int i=0,j=0;
int w=1;

while (s[i]!='\0'){
    if(s[i]==' '||s[i]=='\t'||s[i]=='\n'){
        if(!w){
            s[j++]=' ';
            w=1;
        }
    }else{
        s[j++]=s[i];
        w=0;
    }
    i++;
}
if(j>0&&s[j-1]==' '){
    j--;
}
s[j]='\0';
}

int main(){
    char str[]= "     Hello Diksha\n   This is\n C programmming";
    whitespace(str);
    printf("String : \"%s\"\n",str);
}
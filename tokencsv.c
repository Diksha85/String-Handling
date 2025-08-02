#include<stdio.h>

void csvtoken(const char *line){
    int i=0,s=0,tn=1;
    char token[100];

    while(1){
        if(line[i]==','|| line[i]=='\0'){
            int j=0;
            for(int k=s;k<i;k++){
                token[j++]=line[k];
            }
            token[j]='\0';
            printf("Token %d: %s\n",tn,(j==0)?"[empty]" : token);
            tn++;

            if(line[i]=='\0'){
                break;
            }
            s=i+1;
        }
        i++;
    }
}

int main(){
    char line[]="apple,banana,,cherry";
    csvtoken(line);
    return 0;
}
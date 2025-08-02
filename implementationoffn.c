#include<stdio.h>

int strlength(const char *s){
    int count=0;
    while(s[count]!='\0'){
        count++;
    }
return count;      
}

int strcompare(const char *s1,const char *s2){
    int i=0;
    while(s1[i]!='\0'&& s2[i]!='\0'){
        if(s1[i]!=s2[i]){
            return s1[i]-s2[i];
        
        }
        i++;
    }
    return s1[i]-s2[i];
}

void strcopy(char *olds,const char *news){
    int i=0;
    while(news[i]!='\0'){
        olds[i]=news[i];
        i++;
    }
    olds[i]='\0';
}

void strconcate(char *olds,const char *news){
    int i=0;
    while(olds[i]!='\0'){
        i++;
    }
    int j=0;
    while(news[j]!='\0'){
        olds[i]=news[j];
        i++;
        j++;
    }
    olds[i]='\0';
}

char* strfind(const char *str,const char ch){
    int i=0;
    while(str[i]!='\0'){
       
            if(str[i]==ch){
                return (char*)(str+i);
                i++;
            }
        
    }
    if(ch =='\0'){
        return (char*)(str+i);
    }
        return NULL;

}

void strreverse(char *str){
    int s=0;
    int e=strlength(str)-1;
    while(s<e){
        char temp=str[s];
        str[s]=str[e];
        str[e]=temp;
        s++;
        e--;
    }
}
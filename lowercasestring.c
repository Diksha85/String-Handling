#include<stdio.h>

char toLower(char ch){
    if(ch >='A'&& ch<='Z'){
        return ch + ('a'-'A');
    }
    return ch;
}

int strlength(const char *s){
    int len=0;
    while(s[len]!='\0')
    len++;
    return len;
}

char* stringcase(const char *str,const char *substr ){
    int i=0;
    if(substr[0]=='\0'){
        return (char *)str;
    }
    while(str[i]!='\0'){
        int si=0;

        while(substr[si]!='\0'&&toLower(str[i+si])==toLower(substr[si])){
            si++;
        }
    
    if(substr[si]=='\0'){
        return (char *)(str+i);
    }
    i++;
}
return NULL;
}

int main(){
    const char *text="Welcome to CodeQuotient";
    const char *newtext="codequotient";

    char *result=stringcase(text,newtext);
    if(result!=NULL){
        printf("Found at: %s\n",result);
    }else{
        printf("Not Fount");
    }
}
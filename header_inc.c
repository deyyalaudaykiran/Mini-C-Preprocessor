#include<stdio.h>
#include<string.h>
#include"header.h"
void header_inc(FILE *i,FILE *o){
int n;
char ch;
while(ch=fgetc(i)!=EOF)
n++;
n++;
rewind(i);

int c;
char *p=0,s[n],header[n],l[n],temp[n];
while(fgets(s,n-1,i)){
if((p=strstr(s,"#include"))){
if(s[8]=='<'){
strcpy(header,"/usr/include/");
c=strlen(header);
p=p+9;
while(*p!='>'&&*p!='\0'){
header[c++]=*p++;
}
header[c]='\0';
}
else if(s[8]=='"'){
p=strchr(s,'"');
if(p){
p++;
c=0;
while(*p!='"'){
header[c++]=*p++;
}
header[c]='\0';
}
FILE *f=fopen(header,"r");
if(f==0){
strcpy(temp,"/usr/include/");
strcat(temp,header);
strcpy(header,temp);
}
else{
fclose(f);
}
}
FILE *f=fopen(header,"r");
if(f==0){
printf("Header not Found:%s\n",header);
return;
}
while(fgets(l,n-1,f))
fputs(l,o);
fputc('\n',o);
fclose(f);
}
else{
fputs(s,o);
}
}
}


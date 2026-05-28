#include<stdio.h>
#include<stdlib.h>
#include<string.h>
void macro(FILE *i,FILE *o){
int n;
char ch;
while(ch=fgetc(i)!=EOF)
n++;
n++;
rewind(i);

char **mn,**mb,*p;
int c=0,a,b,f;
char t[n];


while(fgets(t,n-1,i)){
if(p=strstr(t,"#define"))
c++;
}
rewind(i);

mn=malloc(sizeof(char*)*c);
mb=malloc(sizeof(char*)*c);
for(a=0;a<c;a++){
mn[a]=malloc(sizeof(char)*20);
mb[a]=malloc(sizeof(char)*20);
}
a=0;
while(fgets(t,n-1,i)){
if(p=strstr(t,"#define")){
p=p+8;
b=0;
while(*p!=' '){
mn[a][b]=*p;
p++;
b++;
}
mn[a][b]='\0';
p++;
b=0;
while(!(*p==' '||*p=='\n')){
mb[a][b]=*p;
b++;
p++;
}
mb[a][b]='\0';
a++;
}
}
rewind(i);
while(fgets(t,n-1,i)){
p=t;
if((p=strstr(t,"#define"))==NULL){
for(a=0,f=0;a<c;a++){
p=t;
while((p=strstr(p,mn[a]))){
f=1;
*p='\0';
fprintf(o,"%s%s",t,mb[a]);
p=p+strlen(mn[a]);
strcpy(t,p);
p=t;
}
}
if(a==c)
fprintf(o,"%s",t);
}
}
}


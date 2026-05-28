#include<stdio.h>
void remove_comments(FILE *i,FILE *o){
int c1,c2,c='\n';
while((c1=fgetc(i))!=EOF){
if (c1=='/'){
c2=fgetc(i);
if(c2=='/'){
while((c1=fgetc(i))!=EOF && c1!=c);
fputc(c,o);
}
else if(c2=='*'){
while((c1=fgetc(i))!=EOF){
if(c1=='*'){
c2=fgetc(i);
if(c2=='/')
break;
}
}
fputc(c,o);
}
else{
fputc(c1,o);
fputc(c2,o);
}
}
else{
fputc(c1,o);
}
}
}

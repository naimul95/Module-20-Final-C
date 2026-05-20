#include<stdio.h>
int main ()
{
    int r,c;
     scanf("%d %d",&r,&c);
     int a[r][c];
     for(int i=0;i<r;i++)
    {
    for(int j=0;j<c;j++){
     scanf("%d",&a[i][j]); }
    }
    
 int is_jadu=1;
    
if(r!=c){
    printf("NO");
}
 
if(r==c){
  for(int i=0;i<r;i++)
    {
    for(int j=0;j<c;j++){
        if(i==j || i+j==r-1){
            if(a[i][j] != 1) {
                        is_jadu = 2;
                    }
        }
        
          else{
         if(a[i][j]!=0){
         is_jadu=2; }
}}
 }

 if(is_jadu==1 ){
    printf("YES\n");
 }
 else{
    printf("NO\n");
 }
}

    return 0;
   
}   
   
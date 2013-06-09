#include<stdio.h> 

void main(void) 
{ 
int t; 
int s[26][26]; 
int m[26][26]; 
char l; 
int u,v,i,j,keep,max; 
/*freopen("input.txt","r",stdin); */
scanf("%d\n",&t); 
while(t>0) 
{ 
  for(u=0;u<26;u++) 
  { 
   s[u][0]=0; 
   s[0][u]=0; 
  } 
  keep=2; 
  for(u=1;u<=keep;u++) 
  { 
   for(v=1;v<27;v++) 
   { 
    scanf("%c",&l); 
   if(l=='\n') 
   { 
    keep=v-1; 
    break; 
   } 
   else if(l=='0') 
   { 
    s[u][v]=0; 
   } 
   else if(l=='1') 
   { 
    s[u][v]=1; 
   } 
   } 
  } 
  
  
  for(u=0;u<=keep;u++) 
  { 
   for(v=0;v<=keep;v++) 
   { 
    m[u][v]=0; 
   } 
  } 

  for(u=0;u<26;u++) 
  { 
   for(v=0;v<26;v++) 
   { 
    for(i=1;i<=keep;i++) 
   { 
    for(j=1;j<=keep;j++) 
    { 
     if(i>=u&&j>=v) 
     { 
      m[i][j]+=s[u][v]; 
     } 
    } 
   } 
   } 
  } 
  /*for(u=0;u<=keep;u++) 
  { 
     for(v=0;v<=keep;v++) 
     { 
      printf("(%d,%d)=%d ",u,v,m[u][v]); 
     } 
  }*/ 
  max=0; 

  for(u=1;u<=keep;u++) 
  { 
    for(v=1;v<=keep;v++) 
    { 
       for(i=u;i<=keep;i++) 
      { 
         for(j=v;j<=keep;j++) 
       { 
             if(m[u-1][v-1]+m[i][j]-m[u-1][j]-m[i][v-1]==(i-u+1)*(j-v+1)||m[u-1][v-1]+m[i][j]-m[u-1][j]-m[i][v-1]==0) 
          { 
              if((i-u+1)*(j-v+1)>max) 
            { 
             max=(i-u+1)*(j-v+1); 
            /*printf(" %d %d %d %d \n",u,v,i,j); */
            } 
          } 
       } 
      } 
    } 
  } 

  printf("%d\n\n",max); 
  if(t!=1) 
  { 
   scanf("\n"); 
  } 
  t--;  
} 
} 
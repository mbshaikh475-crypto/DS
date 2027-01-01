#include<stdio.h>
void main(){
    int i,data[5],item, k=1, loc=0;
    printf("\n enter array element:");
    for(int i=1;i<=5;i++){
        scanf("%d",&data[i]);
    }
    printf("\n enter element to be search:");
    scanf("%d",&item);

    while(loc==0 && k<=5)
    {
        if(item == data[k])
        {    
             loc=k;
        }
         k=k+1;
        
    }
    if(loc==0){
        printf("\n search is unsuccess");
    }
    else{
        printf("\n %d is location of %d ",loc,item);
    }
}

/*OUTPUT=
enter array element:1 2 3 4 5

 enter element to be search:6

 search is unsuccess*/
 
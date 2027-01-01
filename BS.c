#include<stdio.h>
void main(){
    int data[5],item,beg,end,mid,loc=0,i;
    printf("\n enter array elements:");
    for(int i=0;i<=4;i++)
    {
        scanf("%d",&data[i]);
    }
    printf("\n enter element to be search:");
    scanf("%d",&item);

    beg=0;
    end=4;

    while(beg<=end && loc==0)
    {
        mid=(beg+end)/2;
        
        if(item==data[mid])
        {
            loc=mid;
        }
        else if(item<data[mid])
        {
            end=mid-1;
        }
        else{
            beg=mid+1;
        }
    }
     if(loc==0){
        printf("\n search is unsuccess");
    }
    else{
        printf("\n %d is location of %d ",loc,item);
    }
}
/*OUTPUT=
enter array elements:1 2 3 4 5 

 enter element to be search:3

 2 is location of 3*/
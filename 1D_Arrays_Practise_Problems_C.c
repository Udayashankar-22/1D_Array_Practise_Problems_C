//frequency 0f all elements

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n],ud[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
        ud[i]=1;
    }
    for(int i=0;i<n;i++)
    {
        if(ud[i]!=0)
        {
            int c=1;
            for(int j=i+1;j<n;j++)
            {
                if(arr[i]==arr[j])
                {
                    c++;
                    ud[j]=0;
                }
            }
            ud[i]=c;
        }
    }
    for(int i=0;i<n;i++)
    {
        if(ud[i]!=0)
        printf("%d is %d time%s\n",arr[i],ud[i],ud[i]>1?"s":"");
    }
}

//Delete the duplicate elements


#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n],ud[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
        ud[i]=1;
    }
    for(int i=0;i<n;i++)
    {
        if(ud[i]!=0)
        {
            for(int j=i+1;j<n;j++)
            {
                if(arr[i]==arr[j])
                {
                    ud[j]=0;
                }
            }
        }
    }
    for(int i=0;i<n;i++)
    {
        if(ud[i]!=0)
        printf("%d ",arr[i]);
    }
}

//insert the given no to the given position

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int p,v;
    scanf("%d",&p);
    scanf("%d",&v);
    for(int i=n;i>p;i--)
    {
        arr[i]=arr[i-1];
    }
    arr[p]=v;
    n++;
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
    
}

//Delete an Element from a Specific Position

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int p;
    scanf("%d",&p);
    for(int i=p;i<n;i++)
    {
        arr[i]=arr[i+1];
    }
    n--;
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
}

//vowel counts

#include<stdio.h>
#include<ctype.h>
int main()
{
    int n,c=0;
    scanf("%d",&n);
    char arr[n];
    for(int i=0;i<n;i++)
    {
        scanf(" %c",&arr[i]);
    }
    for(int i=0;i<n;i++)
    {
        char ch=tolower(arr[i]);
        if(ch == 'a' || ch == 'e' ||ch=='i'|| ch == 'o' || ch == 'u')
        {
            c++;
        }
    }
    printf("%d",c);
    return 0;
}

// common elements bw two arrays

#include<stdio.h>
int main()
{
    int n1;
    int n2;
    scanf("%d %d",&n1,&n2);
    int arr[n1],ud[n2];
    for(int i=0;i<n1;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n2;i++)
    {
        scanf("%d",&ud[i]);
    }
     for(int i=0;i<n1;i++)
    {
        for(int j=0;j<n2;j++)
        {
            if(arr[i]==ud[j])
            {
                printf("%d ",arr[i]);
            }
        }
    }
}

//Sum of Even and Odd Indexed Elements

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int sumofe=0,sumofo=0;
    for(int i=0;i<n;i++)
    {
        if(i%2==0)
        {
            sumofe+=arr[i];
        }
        else
        {
            sumofo+=arr[i];
        }
    }
    printf("%d %d",sumofe,sumofo);
}

//Check if an Array is Sorted(in ascending order)

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int s=0;
    for(int i=0;i<n;i++)
    {
        if(arr[i]>arr[i+1])
        {
            s=1;
            break;
        }
    }
    if(!s)
    {
        printf("sorted");
    }
    else
    {
        printf("Not sorted");
    }
}

//Swap First and Last Element of a 1D Array

#include<stdio.h>
int main()
{
    int n,temp;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    temp=arr[0];
    arr[0]=arr[n-1];
    arr[n-1]=temp;
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
}

//shift all elements of an array one position to the right. The last element should wrap around to the first.

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int temp=arr[n-1];
    for(int i=n-1;i>0;i--)
    {
        arr[i]=arr[i-1];
    }
    arr[0]=temp;
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
}

//Replace Every Even with its Square

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++)
    {
        if(arr[i]%2==0)
        {
            arr[i]*=arr[i];
        }
    }
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
}

//Cumulative Sum of a 1D Array

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++)
    {
        arr[i+1]=arr[i]+arr[i+1];
    }
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
}

//Rotate Array Left by k Positions

#include<stdio.h>
int main()
{
    int n,k;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    scanf("%d",&k);
    k=k%n;
    for(int i=0;i<k;i++)
    {
        int temp=arr[0];
        for(int j=0;j<n;j++)
        {
            arr[j]=arr[j+1];
        }
        arr[n-1]=temp;
    }
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
}


//Rotate Array Right by k Positions

#include<stdio.h>
int main()
{
    int n,k;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    scanf("%d",&k);
    k=k%n;
    for(int i=0;i<k;i++)
    {
        int temp=arr[n-1];
        for(int j=n-1;j>0;j--)
        {
            arr[j]=arr[j-1];
        }
        arr[0]=temp;
    }
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
}

//Find the Missing Number from 1 to n

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    int sum=0,total;
    for(int i=0;i<n-1;i++)
    {
        scanf("%d",&arr[i]);
        sum+=arr[i];
    }
    total=n*(n+1)/2;
    printf("%d",total-sum);
}

// Palindrome or Not

//one method

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n],p[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int s=1;
    for(int i=n-1,j=0;i>=0,j<n;i--,j++)
    {
        p[j]=arr[i];
    }
    int isp=1;
    for(int i=0;i<n;i++)
    {
        if(arr[i]!=p[i])
        {
            isp=0;
            break;
        }
    }
    if(isp)
    {
        printf("Palindrome");
    }
    else
    {
        printf("Not");
    }
}

//another method

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n],p[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int isp=1;
    for(int i=0;i<n/2;i++)
    {
        if(arr[i]!=arr[n-1-i])
        {
            isp=0;
            break;
        }
    }
    if(isp)
    {
        printf("Palindrome");
    }
    else
    {
        printf("Not");
    }
}

//Merge Two Arrays (User Input Version)

#include<stdio.h>
int main()
{
    int n1,n2;
    scanf("%d",&n1);
    int arr[n1],m[200];
    for(int i=0;i<n1;i++)
    {
        scanf("%d",&arr[i]);
    }
    scanf("%d",&n2);
    int ud[n2];
    for(int i=0;i<n2;i++)
    {
        scanf("%d",&ud[i]);
    }
    for(int i=0;i<n1;i++)
    {
        m[i]=arr[i];
    }
    int n=n1+n2;
    for(int i=0;i<n2;i++)
    {
        m[n1+i]=ud[i];
    }
    for(int i=0;i<n;i++)
    {
        printf("%d ",m[i]);
    }
}

//Rearrange Negative and Positive Numbers (Separate them)

//one method

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int po[100],ne[100];
    for(int i=0;i<n;i++)
    {
        po[i]=1,ne[i]=2;
        if(arr[i]>=0)
        {
            po[i]=arr[i];
        }
        else
        {
            ne[i]=arr[i];
        }
    }
    for(int i=0;i<n;i++)
    {
        if(po[i]!=1)
        printf("%d ",po[i]);
    }
    printf("\n");
    for(int i=0;i<n;i++)
    {
        if(ne[i]!=2)
        printf("%d ",ne[i]);
    }
}

//another method

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int po[100],ne[100];
    int p=0,ng=0;
    for(int i=0;i<n;i++)
    {
        if(arr[i]>=0)
        {
            po[p++]=arr[i];
        }
        else
        {
            ne[ng++]=arr[i];
        }
    }
    for(int i=0;i<p;i++)
    {
        printf("%d ",po[i]);
    }
    printf("\n");
    for(int i=0;i<ng;i++)
    {
        printf("%d ",ne[i]);
    }
}

//Count Pairs with a Given Sum in an Array

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int s;
    scanf("%d",&s);
    int c=0;
    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            if((arr[i]+arr[j])==s)
            {
                c++;
            }
        }
    }
    printf("%d",c);
}

//Find Leader Elements (Greater Than All to the Right)
//Enter size of array: 7
//Enter 7 elements: 16 17 4 3 5 2 1
//1 2 5 17

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int mfr=arr[n-1];
    printf("%d ",mfr);
    for(int i=n-2;i>=0;i--)
    {
        if(arr[i]>mfr)
        {
            mfr=arr[i];
            printf("%d ",mfr);
        }
    }
}

//Find Equilibrium Index
// Input:
// 7
// -7 1 5 2 -4 3 0

// Output:
// Equilibrium index: 3

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int rsum,lsum;
    for(int i=0;i<n;i++)
    {
        rsum=0;
        lsum=0;
        for(int k=i-1;k>=0;k--)
        {
            lsum+=arr[k];
        }
        for(int j=i+1;j<n;j++)
        {
            rsum+=arr[j];
        }
        if(lsum==rsum)
        {
            printf("%d ",i);
            break;
        }
    }
}

//Count Distinct Elements
// Input:
// Array: 1 2 2 3 4 4 5
// Output:
// Number of distinct elements: 5

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n],akk[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
        akk[i]=1;
    }
    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            if(arr[i]==arr[j])
            {
                akk[j]=0;
            }
        }
    }
    int c=0;
    for(int i=0;i<n;i++)
    {
        if(akk[i]!=0)
        {
            c++;
        }
    }
    printf("%d",c);
}

//Separate Even and Odd into New Arrays

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n],e[n],o[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int ep=0,op=0;
    for(int i=0;i<n;i++)
    {
        if(arr[i]%2==0)
        {
            
            e[ep++]=arr[i];
        }
        else
        {
            o[op++]=arr[i];
        }
    }
    for(int i=0;i<ep;i++)
    {
        printf("%d ",e[i]);
    }
    printf("\n");
    for(int i=0;i<op;i++)
    {
        printf("%d ",o[i]);
    }
    
}

//Printing All Subarrays

#include<stdio.h>
int main()
{
    int n;scanf("%d",&n);
    int arr[n];for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++)
    {
        for(int j=i;j<n;j++)
        {
            for(int k=i;k<=j;k++){
                printf("%d ",arr[k]);
            }
            printf("\n");
        }
    }
}

// Max Difference (arr[j] > arr[i] and j - i is max)
// Input:
// Array: 2 3 10 6 4 8 1
// Output:
// Maximum difference: 8 (10 - 2 at i=0, j=2)

#include<stdio.h>
int main()
{
    int n;scanf("%d",&n);
    int arr[n];for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int max=arr[0];
    for(int i=1;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            if(arr[i]<arr[j])
            {
                int temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
    }
    printf("%d ",arr[1]-max);
}

//Find Sum of All Subarrays
Input:
3
1 2 3
Output:
1
3
6
2
5
3

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++)
    {
        int sum=0;
        for(int j=i;j<n;j++)
        {
            sum+=arr[j];
            printf("%d\n",sum);
        }
    }
}

//Count Total Number of Subarrays
3
1 2 3
Output:
Total subarrays: 6
//one method
#include<stdio.h>
int main()
{
    int n;scanf("%d",&n);
    int arr[n];for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int c=0;
    for(int i=0;i<n;i++)
    {
        for(int j=i;j<n;j++)
        {
            c++;
        }
    }
    printf("%d",c);
}

//another method
#include<stdio.h>
int main()
{
    int n;scanf("%d",&n);
    int arr[n];for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int t=n*(n+1)/2;
    printf("%d",t);
}

//Find Maximum Subarray Sum (Kadane’s Algorithm)
Input:
5
-2 -3 4 -1 -2
Output:
Maximum sum: 4

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int final=0;
    for(int i=0;i<n;i++)
    {
        int sum=0;
        for(int j=i;j<n;j++)
        {
            sum+=arr[j];
            if(sum>final)
            {
                final=sum;
            }
        }
    }
    printf("%d",final);
}

//Minimum Subarray Sum 

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int f=1;
    for(int i=0;i<n;i++)
    {
        int sum=0;
        for(int j=i;j<n;j++)
        {
            sum+=arr[j];
            if(sum<f)
            {
                f=sum;
            }
        }
    }
    printf("%d",f);
}

//Longest Subarray with Positive Sum
Input:
6
-1 -2 5 6 -1 4

Output:
Length of longest positive sum subarray: 4
Subarray: 5 6 -1 4

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int ml=0,f=0;
    int in,len;
    for(int i=0;i<n;i++)
    {
        int sum=0;
        for(int j=i;j<n;j++)
        {
            sum+=arr[j];
            if(sum>f)
            {
                f=sum;
                len = j - i + 1;
                ml=len;
                in=i;
            }
        }
    }
    if(ml>0)
    {
    printf("%d\n",ml);
    for(int k = in; k <(in+ml);k++)
    {
        printf("%d ",arr[k]);
    }
    }
    else{
        printf("No");
    }
}

//Find Subarray with Given Sum
5
1 2 3 7 5
12
Output:
Subarray with sum 12 found: 2 3 7 , 7 5

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int s;
    scanf("%d",&s);
    int c=0,f=0;
    for(int i=0;i<n;i++)
    {
        int sum=0;
        for(int j=i;j<n;j++)
        {
            sum+=arr[j];
            if(sum==s)
            {
                c++;
                printf("%d is found at: ",s);
                for(int k=i;k<=j;k++)
                {
                    printf("%d ",arr[k]);
                }
                printf("\n");
                f=1;
            }
        }
    }
    printf("%d subarrays\n",c);
    if(!f)
    {
        printf("No Subarray");
    }
}

//Largest Subarray with All Elements Equal
7
1 1 2 2 2 3 3
Output:
Length of longest equal subarray: 3
Subarray: 2 2 2

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int u=1,indx=0,bi=0;
    int c=1;
    for(int i=1;i<n;i++)
    {
        if(arr[i]==arr[i-1])
        {
            c++;
        }
        else
        {
            c=1;
            indx=i;
        }
        if(c>=u)
        {
            u=c;
            bi=indx;
            
        }
    }
    printf("%d is max count\n",u);
    for(int i=bi;i<bi+u;i++)
    {
        printf("%d ",arr[i]);
    }
}

//Longest Increasing Subarray 
Sample: Input: 8 1 2 3 2 3 4 5 1 
Output: Length: 4 (subarray: 2 3 4 5)

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int u=1,indx=0,bi=0;
    int c=1;
    for(int i=1;i<n;i++)
    {
        if(arr[i]>arr[i-1])
        {
            c++;
        }
        else
        {
            c=1;
            indx=i;
        }
        if(c>=u)
        {
            u=c;
            bi=indx;
            
        }
    }
    printf("%d is max count\n",u);
    for(int i=bi;i<bi+u;i++)
    {
        printf("%d ",arr[i]);
    }
}

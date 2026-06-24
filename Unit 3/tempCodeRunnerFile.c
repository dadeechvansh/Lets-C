int main(){
    int i,n, sum=0;
    printf("Enter N: ");
    scanf("%d", &n);
    for (i=0;i<=n;i+=2)
    {
        sum+=i;
    }
    printf("sum is %d ", sum);
}
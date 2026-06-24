
// // #pragma pack(1)
// struct book
// {
//     int bookid;
//     char bookname[30];
//     int bookprice;
// };
// int main()
// {
//     struct book b1;
//     // printf("Size -%d\n",sizeof(b1));
//     struct book *ptr=&b1;
//     printf("Enter Book Id: ");
//     scanf("%d",&ptr->bookid);
//     printf("Enter Book Name: ");
//     scanf("\n%[^\n]*c",ptr->bookname);  // '&' nhi diya kyunki, vo array tha, base address khud he le lega
//     printf("Enter Book Price: ");
//     scanf("%d",&ptr->bookprice);

//     printf("Book Id: %d\nBook Name: %s\nBook Price: %d\n",ptr->bookid,ptr->bookname,ptr->bookprice);
//     // printf("%15d %15d %15d",&ptr->bookid,ptr->bookname,&ptr->bookprice);
//     return 0;
// }
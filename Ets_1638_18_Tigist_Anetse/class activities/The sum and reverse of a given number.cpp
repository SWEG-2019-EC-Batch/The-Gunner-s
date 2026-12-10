int num2,num, sum=0,rev=0;
cout<<"enter a number:\n";
cin>>num;
num2=num;
if(num==0)
    {
    cout<<"you enter 0";
    return 0;
    }/*
while(num!=0)
  {int rem = num%10;
   sum=sum+rem;
   rev = rev*0+1; 
  num /=10;
  } /*the first while loop*/
/*for(;num!=0; num /=10)
  {int rem = num%10;
   sum=sum+rem;
   rev = rev*0+1; 
  num /=10;
  } /*the first for loop*/


   /*do{int rem = num%10;
   sum=sum+rem;
   rev = rev*0+rem; 
  num /=10;
  } 
while(num!=0);*/
labling:int rem = num%10;
   sum=sum+rem;
   rev = rev*10+rem; 
  num /=10;
  if(num!=0){ goto labling;}
if (num2==rev)
cout<<"it is palanderem number \n";
cout<<"sum="<<sum<<"\n";
cout<<"the reverse is:"<<rev;
 
  return 0;

#include<iostream>//header file - c++ gives us library we need not require to accquire different defferent library
#include<climits>
#include<cmath>
#include<algorithm>
#include<vector>//for dynamic array allocation
using namespace std;//cout ya cin me std se bachne ke liye use karte hai

int main(){
// int fib(int n) {
//         if(n == 0 || n== 1){
//             return n;
//         }else{
//             return fib(n-1)+fib(n-2);
//         }
//     }
// int main()
// {
    //fibnacii series // 0,1,1,2,3,5,8,13
    // int n;
    // cin>>n;
    // vector<int>a(n);//yha agar push back use nhi karna h to a(n) use karo
    // for(int i = 0 ; i < n ; i++){
    //     if(i==0 || i == 1){
    //         //a.push_back(i);
    //         a[i]=i;
    //         }else{
    //         //a.push_back(a[i-1]+a[i-2]);
    //         a[i]=a[i-1]+a[i-2];
    //     }
    // }
    // for(int i = 0 ; i < n ; i++){
    //   cout<<a[i]<<" ";
    // }





    //fining second largest element in the array
//   int a[6] = {12,35,1,10,35,1};
//   int max = INT_MIN;
//   for(int i = 0 ; i < 6 ; i++){
//       if(max<=a[i]){
//           max = a[i];
//       }
//   }
//  cout<<max<<" ";
//  int result;
//  int min = INT_MAX ;
//  for(int i = 0 ; i < 6 ; i++){
//       int diff = max - a[i];
//       if(diff !=  0){
//          if(min>diff){
//              min = diff;
//              result = a[i];
//          }
//      }
//  }
//  cout<<result;






//find the sum of digits at even and odd positions.
//given a positive integer , count digit positions from the right , starting at position 1.Calculate the sum of digits at odd position and even position seperately.
// int n;
// cout<<"enter the number n : - ";
// cin>>n;
// int ap = n;
// int count = 0;
// int t;
// while(n != 0){
//     n = n/10;
//     count++;
// }
// n = ap;
// int sum1 = 0;
// int sum2 = 0;
// int i = (count);
// while(n != 0 && i>=1){
//     t = n%10;
//    if(i%2 == 0){
//           sum1 += t;
//           i--;
//         }else{
//             sum2 += t;
//             i--;
//         }
//     n = n/10;
// }
// cout<<sum1<<" "<<sum2<<" ";



//find the nth fibnacci number.
//problem:-the fibnacci sequence starts with 0,1.Each subsequent turn is the sum of the previous two . Find the term at zero - based index N.
// int a[8];
// a[0] = 0;
// a[1] = 1;
// for(int i = 2 ; i <= 7 ; i++){
//     a[i] = a[i-1]+a[i-2];
// }
// for(int i = 0 ; i <= 7 ; i++){
//     cout<<a[i]<<" ";
// }
                  //OR
// int n;
// cout<<"enter the value of n :- ";
// cin>>n;
// int prev = 0;
// int curr = 1;
// int temp;
// for(int i = 2 ; i<=n ; i++){
//     temp = curr+prev;
//     prev = curr;
//     curr = temp;
// }
// cout<<temp;


//check whether a number is an armstrong number
//a number is armstrong number if the sum of each digit raised to the number of digits equals the original number.

// int n = 153;
// int p = n;
// int ans = 0;
// int count = 0;
// while(n != 0){
//     count++;
//     n = n/10;
// }
// int s = 1;
// n = p;
// while(n != 0){
//     int t = n%10;
//     s = pow(t,count);
//    ans += s;
//    n = n/10;
// }
// if(p==ans){
//     cout<<"yes this is an armstrong";
// }else{
//     cout<<"no this is not an armstrong";
// }



//find the factorial of the given number

// int n = 5;
// int product = 1;
// for(int i = 1 ; i<=n ; i++){
//     product = product*i;
// }
// cout<<product<<" ";



//find the digital root
//repeatdly add the digits of a positive integer untill only one digit remains.
// int n = 9875;
// int a = 0;
// while(n/10 != 0){
//      a = 0;
// while(n>0){
//     a += n%10;
//     n = n/10;
    
// }
// n = a;
// }
// cout<<a<<" ";




//problem:- given two integer l and r , print all prime numbers in the inclusive range.
// int l = 10;
// int r = 25;
// for(int l = 10 ; l<=r ; l++){
//     bool prime = true;
//     for(int j = 2 ; j< l ;j++){
//           if(l%j==0){
//             prime = false;
//             break;
//           }
//     }
//     if(prime){
//         cout<<l<<" ";
//     }

// }



//check whether a number is prime
//problem : determine whether a number greater than 1 is prime.use trail division only up to its square root.

// int n = 23;
// bool prime = false;
// for(int i = 2 ; i < n ; i++){
//     if(n%i == 0){
//         prime = true;
//         break;
//     }
// }
// if(prime){
//     cout<<"not prime";
// }else{
//     cout<<"prime";
// }


//calculate the least common multiple of two positive integer . use the relationship between gcd and lcd.
//  int a;
// cout<<"enter number 1 :-";
// cin>>a;
// cout<<endl;
// int b;
// cout<<"enter nummber 2 :-";
// cin>>b;
// int n = a*b;
// for(int i = 1 ; i<= n ; i++){
//     if(i%a == 0 && i%b == 0){
//         cout<<i<<endl;
//         break;
//     }
// }


                              //OR
// int a;
// cout<<"enter number 1 :-";
// cin>>a;
// cout<<endl;
// int b;
// cout<<"enter nummber 2 :-";
// cin>>b;
// int min;
// int max;
// int ans;
// if(a%b == 0 && b%a == 0){
// if(a>=b){
//     min = b;
//     max = a;
//     if(a%b == 0){
//         ans = a;
//     }
//     ans = a;
// }else{
//     min = a;
//     max = b;
//     if(b%a == 0){
//     ans = b;
//     }
// }
// }else{
// for(int i = 1 ; i < min ; i++){
//     if(a%i == 0 && b%i == 0){
//         ans = i*(a/i)*(b/i);
//     }
// }
// cout<<ans;
// }


//find the greatest common divisor (GCD) of two positive integer using the euclidean algorithm

// int a;
// cout<<"enter number 1 :-";
// cin>>a;
// cout<<endl;
// int b;
// cout<<"enter nummber 2 :-";
// cin>>b;
// int c;
// int min;
// if(a>=b){
//     min = b; 
// }else{
//     min = a;
// }
// int ans;
// for(int i = 1 ; i<=min;i++){
//     if(a%i == 0 && b%i == 0){
//       ans = i;
//     }
// }
// cout<<ans;


//given a non negative integer,determine whether it reads the same forward and backward.donot convert the number to string
//int a;
// cout<<"enter the value a :-";
// cin>>a;
// int y = a;
// int t = a/10;
// int p = a%10;
// while(t>0){
     
//      p = ((p)*10) + ((t)%10);
//      a = a/10;
//      t = a/10;
// }
// if(p==y){
//     cout<<"yes this is palindrome "<<p;
// }
// else{
//     cout<<"not a palindrome";
// }



//count the number of inversions
//an inversion is a pair of indices (i,j) where i < j but arr[i] > arr[j].count all inversion in the array.
// int a[5] = {2,4,1,3,5};
// int count = 0;
// int first ;
// int last ;
// for(int i = 0 ; i < 5 ; i++){
//     for(int j = i ; j < 5 ; j++){
//        if(i<j && a[i]>a[j]){
//          first = i;
//          cout<<first<<" ";
//          last = j;
//          cout<<last<<" ";
//          cout<<",";
//         count++;
//        }
//     }
// }
// cout<<endl;
// cout<<"total count-"<<count;



//find the maximum sum of non adjacent elements
//find the maximum sum obtained by selecting elements such that no two selected elements are adjacent.you may select no elements , so an array conntaing only negative numbers has answer 0.
//wrong code ..!!
// int a[] = {3,2,7,10};
// int n = 4;
// int max = 0;
// for(int i = 0 ; i < n ; i++){
//     int sum = 0;
//     for(int j = 0 ; j < (i-1) ; j++){
//         sum += a[j];
//     }
//     for(int j = i+2 ; j < n ; j++ ){
//         sum += a[j];
//     }
//     if(sum>=max){
//         max = sum;
//     }
// }
// cout<<max<<" ";








    //                             IMPORTANT        
//find the longest subarray with at most two distinct values
//given an array , find the length of the longest contiguous subarray containing no more than two distinct value.

// int a[] = {1,2,1,2,3,3};
// int n = 6;

//     int longest = 0;
   
// for(int i = 0 ; i < n ; i++){
//     int first = a[i];
//     int second = 0;
//     bool hasSecond = false;
    
//     for(int j = i  ; j < n ; j++){
//         if(a[j] != first){
//             if(!hasSecond){
//                 second = a[j];
//                 hasSecond = true;
//             }else if(a[j] != second){
//                 break;
//             }
//         }
//          int length = j - i + 1;
//          if(longest <= length){
//            longest = length;
//          }
//     }
// }
// cout<<longest;




//find the smallest difference between two sorted arrays
//given two arrays sorted in ascending order , find the smallest absolute difference between an element of the first array and an element of the second array.

// int a[4] = {1,4,8,10};
// int b[4] = {2,5,9,12};

// int min = INT_MAX;
// for(int i = 0 ; i < 4 ; i++){
//     for(int j = 0 ; j < 4 ; j++){
//         int p = abs(a[i] - b[j]);
//         if(min>p){
//             min = p;
//         }
//     }
// }
// cout<<min;



//find the previous smaller element
//for each element , find the nearest element to its left that is strictly smaller , if none exists , print -1.
// int a[5]  = {4,2,5,3,7};
// int p ;

// for(int i = 0 ; i < 5 ; i++){
//     bool found = false;
//     for(int j =i-1 ; j >= 0 ; j--){
//         if(a[i]>a[j]){
//             found = true;
//             p = a[j];
//             break;
//         }
//     }
//     if(found){
//     cout<<p<<" ";
//     }else{
//         cout<<-1<<" ";
//     }
// }




//find the greater element for every array element
//for each element , find the first element to its right that is strictly greator . if no greater exists , print -1.

// int a[5] = {4,5,2,10,8};
// int temp[5];
// int position = 0;
// int p;
// for(int i = 0 ; i < 5 ; i++){
//     bool found = false;
//     for(int j = i+1 ; j < 5 ; j++){
//         if(a[i]<=a[j]){
//             found = true;
//             p = a[j];
//             break;
//         }
//     }
//     if(!found){
//         temp[position] = -1;
//         position++;
//     }
//     else{
//         temp[position] = p;
//         position++;
//     }
// }
// for(int i = 0 ; i < 5 ; i++){
//     cout<<temp[i]<<" ";
// }




//find the best time to buy and sell once
//given daily stock prices , find the maximum profit possible by buying once and selling later . if no profit is possible return 0.
// int a[] = {7,1,5,3,6,4};
// int n = 6;
// int max_profit = 0;
// int min_price = a[0];

// for(int i = 1 ; i< n ;i++){
//     int profit = a[i] - min_price;
//     if(profit>max_profit){
//         max_profit = profit;
//     }
//     if(a[i]<min_price){
//         min_price = a[i];
//     }
// }
// cout<<max_profit;


//                               BRUTE FORCE APPROACH
// int a[] = {7,1,5,3,6,4};
// int max_profit = INT_MIN;
// for(int i = 0 ; i<6 ;i++){
//     for(int j = i+1 ; j < 6 ;j++){
//        if(max_profit<=(a[j]-a[i])){
//         max_profit = a[j]-a[i];
//        }
//     }
// }
// cout<<max_profit<<" ";



//this code is not valid for all cases
// int a[] = {7,1,5,3,6,4};
// int n = 6;
// int min = a[0];
// int p;
// for(int i = 0 ; i < n ; i++){
//   if(a[i]<=min){
//     min = a[i];
//     p = i;
//   }
// }
// cout<<min<<" "<<endl;
// int max = a[p];
// int x;
// for(int i = p ; i < n ; i++ ){
//     if(a[i]>=max){
//         max = a[i];
//         x = i;
//     }
// }
// cout<<max-min<<endl;
// cout<<"index is : "<<p<<" "<<x<<" ";





//find the longest mountain in an array
//a mountain is a contiguous sequence that strictly increases to a peak and then strictly decreses .find the length of the /longest mountain.a valid mountain must contain at least three elements.

// int a[7] = {2,1,4,7,3,2,5};
// int n = 7;
// int longest = 0;

// for(int i = 1 ; i < n-1 ; i++){
//     if(a[i]>a[i-1] && a[i]>a[i+1]){
//         int left = i;
//         int right = i;

//         while(left>0 && a[left]>a[left-1]){
//             left--;
//         }
//         while(right<(n-1)&&a[right]>a[right+1]){
//             right++;
//         }
//         int length = right - left +1;
//         if(longest<=length){
//             longest = length;
//         }
//     }
// }
// cout<<longest;




//find all the triplets with the given sum
//count all triplets at three distinct indices whose sum equals a target value.

// int a[5] = {1,2,3,4,5};
// int target = 9;
// int count = 0;

// for(int i = 0 ; i < 5 ; i++){
//     int sum = a[i];
    
//     for(int j = i+1 ; j < 5 ; j++){
//         sum = sum + a[j];
//         for(int k = j+1 ; k<5 ;k++){
//             sum = sum + a[k];
//             if(sum == target){
//                 count++;
//             }
//             sum = a[i]+a[j];
//         }
//         sum =a[i];
// }
// }
// cout<<"total number is : "<<count;






//find the number of pairs with a difference of k
//count pairs of element at different indices whose absolute difference equals k.count each pair of indices only once.

// int a[5] = {1,5,3,4,2};
// int k = 2;
// int count = 0;
// for(int i = 0 ; i < 5 ; i++){
//     int diff = 0 ;
//     for(int j = i+1 ; j < 5 ; j++){
//         diff = abs(a[i]-a[j]);
//         if(diff == k){
//             count++;
//         }
//     }
// }
// cout<<count<<" ";



//find the minimum absolute sum of two element
//find two element at different indices whose sum has the smallest absolute value.
// int a[5] = {-8,4,5,-2,10};
// int min = INT16_MAX;
// int start;
// int end;
// for(int i = 0 ; i < 5 ; i++){
//     int sum = 0 ;
//     for(int j = i+1 ; j < 5 ;j++){
//         sum = abs(a[i] + a[j]);
//         if(min>=sum){
//             min = sum;
//             start = a[i];
//             end = a[j];
//         }
//         sum =0;
//     }
    
// }
// cout<<start<<" "<<end<<" = "<<min;




//PROBLEM STATEMENT :-
//Find the maximum product obtained by multiplying two element at different indices . the array may contain positive and negative integers.

// int a[5] = {-10,-3,5,6,-2};
// for(int i = 0 ; i < 5 ; i++){
//     for(int j = i + 1; j < 5 ; j++){
//         if(a[i]>=a[j]){
//             int temp = a[i];
//             a[i]=a[j];
//             a[j]=temp;
//         }
//     }
// }
// for(int i = 0 ; i<5 ; i++){
//     cout<<a[i]<<" ";
// }
// cout<<endl;
// int product1 = a[1]*a[2];
// int product2 = a[3]*a[4];

// if(product1>=product2){
//    cout<<product1;
// }else{
//     cout<<product2;
// }




                     //OR
// int max = a[0];

// for(int i = 0 ; i < 4 ; i++){
//     int product = 1;
//     for(int j =i+1 ; j < 4 ;j++){
//          product = a[i]*a[j];
//          if(product>=max){
//         max = product;
//     }
//     product = 1;
//     }
// }
// cout<<max<<" ";



//PROBLEM STATEMENT:-
//given an array of positive integer and a target S find the minimum length of a contiguous subarray whose sum is at least S . PRINT 0 if not such subarray exists.

// int a[6] = {2,6,1,1,4,1};
// int s = 6;
// int min = 6;
// int sum = 0;



// for(int i = 0 ; i < 7 ; i++){
//     int count = 1;
//     sum = a[i];
//     if(a[i]==s){
//         min = 1;
//         break;
//     }else{
//  for(int j = i+1 ; j < 7 ; j++){
//     if( sum + a[j] == s){
//         count++;
//         break;
//     }else{
//     if(sum+a[j]>s){
//         count = 1;
//         break;
//     }
//     else{
//         sum = sum + a[j];
//         count++;
//     }
//     }
//  }
//  if(count!= 1){
//     if(min>=count){
//         min = count+1;
//     }
// }
 
// }
// }
//  cout<<min<<" ";




       //IMPORTANT (NAHI AAYA THA HAMKO)
//find the smallest missing positive integer
// problem statement = given an unsorted integer array , find the smallest positive integer that does not appear in it

// int a[4] = {3,4,-1,1};
// int answer =1;
// while(true){
//    bool found = false;
//    for(int i = 0 ; i< 4 ; i++){
//        if(a[i] == answer){
//         found =true;
//         break;
//        }
//     }
//    if(!found){
//     break;
//    }
//    answer++;
// }
// cout<<answer;




//find the longest subarray with equal numbers of 0s and 1s.
//given an array containing only 0 and 1 , find the length of the longest contiguous subarray containing an equal number of 0s and 1s.
// int a[8] = {1,0,1,0,0,1,1,0};
// int max=0;
// for(int i = 0 ; i < 8 ;i++){
//     int count1 = 0;
//     int count2 = 0;
//     for(int j = i; j < 8 ; j++){
//      if(a[j] == 0 ){
//          count1++;
//      }
//      if(a[j]==1){
//         count2++;
//      }
//      if(count1 == count2){
//        if(max<(count1+count2)){
//         max = count1+count2;
//        }
//      }
//     }
// }
// cout<<max;



//find the index where left and right products are equal
//assume the array contain positive integer greater than 0.

// int a[5] = {4,3,1,6,2};

// for(int i = 1 ; i < 4 ; i++){
//     int product1 = 1;
//     int product2 = 1;
//     for(int j = 0 ; j < i ; j++){
//         product1 *=a[j];
//     }
//     for(int j = i+1 ; j<5 ; j++){
//         product2 *= a[j];
//     }
//     if(product1 == product2){
//         cout << i <<"-"<<a[i];
//     }
// }




//answer multiple range-sum queries
//given an array and several queries , each containing a starting index L and ending index R , calculate the sum of elements from index L to index R , inclusive.
// int a[5] = {3,5,2,8,4};
// int L ,R;
// cout<<"enter L :";
// cin>>L;
// cout<<endl;
// cout<<"enter R : ";
// cin>>R;
// int sum = 0;
// int result[5];
// result[0] = a[0];
// for(int i = 1 ; i < 5 ; i++){
//     result[i] = result[i-1] + a[i];
// }
// if(L>5 || R>5 || L>R){
//     cout<<"invalid";
// }else{

//  sum = result[R];
// if(L>0){
//     sum = sum-result[L-1];
// }
// cout<<sum;
// }
// int sum = 0;
// if(L<=5 && R<=5){
//     for(int i = L ; i <= R ; i++){
//       sum += a[i];
//     }
//     cout<<sum;
// }









//count subarray whose sum is divisible by k
//problem statement : given an array of integer and a positive integer k , count all contiguous subarray whose sum is divisible 
//by k


// int a[7] = {2,1,1,1,2,1,3};
// int k = 3;
// int count = 0;
// for(int i = 0 ; i < 7 ; i++){
//     if(a[i]%k == 0){
//         count++;
//     }else{
//     int b = a[i];
//   for(int j = i+1 ; j < 7 ; j++ ){
//      b = b + a[j];
//     if(b%k == 0){
//         count++;
//     }
  
//   }
// }
// }
// cout<<count;



//given an array , create a new array where each position contains the sum of all elements from index 0 to that position
//running sum:-

// int a[5] = {2,4,1,5,3};
// int sum = 0;
// int result[5];
// for(int i = 0 ; i< 5 ; i++){
//     sum += a[i];
//     result[i] = sum;
// }

//or



// for(int i = 0 ; i < 5 ; i++ ){
//     int sum = 0;
//     for(int j = 0 ; j <= i ; j++ ){
//         sum += a[j];
//     }
//     result[i] = sum;
// }
// for(int i = 0 ; i < 5 ;i++){
//     cout<<result[i]<<" ";
// }





//given an array of positive integers and a target sum , find the length of the longest contiguous subarray whose sum equals the target . if none exists , print 0.


// int a[7] = {1,2,1,1,1,3,2};
// int target = 5;
// int count = 1;
// int max = 0;
// for(int i = 0 ; i < 7 ; i++){
//     if(a[i] == target){
//         count = 1;
        
//     }
//     else{
//     int p = a[i];
//     for(int j = i+1 ; j < 7 ; j++){
//        int b = p+a[j];
//         if(b==target){
//             count++;
//             break;
//         }
//         else if(b >target){
//             count = 0;
//             break;

//         }
//         else{
//             p = b ;
//             count++;
//         }
        
        
//     }
     
// }
//  if(max<=count){
//             max = count;
//           }
//           count = 1;
// }
// cout<<max;




//find the product of all element except the current element not divide by current integer if it is there then take care of 0 is present as element or not
// int a[4] = {1,2,3,4};
// int product = 1;
// int result[4];
// int position =0;

// for(int i = 0 ; i < 4 ; i++){
    
//     for(int j = 0 ; j < 4 ; j++){
//         if(a[i] == a[j]){
//             product = product;
//         }
//         else{
//             product = product * a[j];
//         }
       
//     }
//      result[position] = product;
//      position++;
//      product = 1;
// }
// for(int i = 0 ; i < 4 ;i++){
//     cout<<result[i]<<" ";
// }






//find an element that is strictly greater than its immediate neighbours.
//assume array has atleast three elements and look only at the interior positions.
// int a[] = {1,3,8,4,2,5};
// int n = 6;

// for(int i = 0 ; i < n ; i++){
//     if(i==0 || i==(n-1)){
//       i++;
//     }
//     else{
//         if((a[i-1] <= a[i]) && a[i]>=a[i+1]){
//             cout<<a[i]<<endl;
//         } 
//     }

// }


//two arrays are equal if they have the same size and the same elements in the same order
//check weather two element are equal

// int a[] = {1,2,3,4};
// int b[] = {1,2,3,4};
// int n = 4;
// bool found = false;

// for(int i = 0 ; i < n; i++){
//     if(a[i] == b[i]){
//         found = true;
//     }
//     else{
//         found = false;
//         break;
//     }
// }
// if(!found){
//     cout<<"not in same order";
// }
// else{
//     cout<<"same order";
// }



//find the maximum number of consecutive positions containing the same value
//find the longest consecutive run of equal elements

// int a[8] = {1,1,2,2,2,2,3,1};
// int count = 1 ;
// int max = 0;
// for(int i = 0 ; i < 8 ; i++){
//     if(a[i] == a[i+1]){
//         count++;
//     }
//     if(max <= count){
//         max = count;
//     }
//     if(a[i] != a[i+1]){
//         count = 1;
//     }
// }
// cout<<max;



//find the length of the longest contiguous subarray in which even and odd numbers alternate
// int a[7] = {2,5,8,7,4,6,3 };
// int count = 1;
// int max;
// for(int i = 0 ; i < 7 ; i++){
//     if((a[i] % 2 == 0 && a[i+1]%2 != 0) || (a[i]%2 != 0 && a[i+1]%2 == 0)){
//         count++;
// } 
//    if(max<=count){
//     max = count;
//    }
//    if((a[i]% 2 == 0 && a[i+1] % 2 == 0) || (a[i] % 2 != 0 && a[i+1] %2 != 0)){
//     count = 1;
//    }
// }
// cout<<max;




// //whether two arrays are permutations
// //determine whether two arrays contain the same element with the same frequencies ,regardless of order 
// int a[] = {1,2,2,3};
// int b[] = {2,3,2,1};
// int n = 4;
// bool permutation = true;

// for(int i = 0 ; i < n ; i++){
//     int count1 = 0 , count2 = 0;
//     for(int j = 0 ; j < n ; j++ ){
//         if(a[j] == a[i]) count1++;
//         if(b[j] == a[i]) count2++;
//         }
//         if(count1 != count2){
//             permutation = false;
//         }
// }
// if(permutation){
//     cout<<"array is permutations";
// }
// else{
//     cout<<"arrays are not permutations";
// }









//alternate

/*
int a[4] = {1,2,2,3};
int b[4] = {2,1,2,1};
int count1 = 0 ;
int count2 = 0;
bool found = false;
for(int i = 0 ; i < 4 ; i++){
    for(int j = 0 ; j < 4 ; j++){
        if(a[i] == a[j]){
            count1++ ; 
                }
    }
    for(int k = 0 ; k < 4 ; k++){
        if(a[i] == b[k]){
            for(int j = 0 ; j < 4 ; j++){
                if(b[k] == b[j]){
                    count2++;
                }
            }
        }
        
    }
    if(count1 == count2){
        found = true;
    }
    count1 = 0;
    count2 = 0;
}
if(!found){
    cout<<"not a permutation";
}
else{
    cout<<"two arrays are permutation of each other";
}
*/


 //find the largest ppossible sum of a contiguous subarray.The subarray must contain at least one element
//k - dans algorithm


// int a[9] = { -2 , 1 , -3 , 4 , -1 , 2 , 1 , -5 , 4};
// int maxSum = a[0];
// int currentSum = a[0];
// for(int i = 1; i < 9 ; i++){
//     if(a[i] > currentSum + a[i]){
//         currentSum = a[i];
//     }else{
//         currentSum +=a[i];
//     }
//     if(currentSum>maxSum){
//         maxSum = currentSum;
//     }
// }
// cout << maxSum;

//find two elements whose absolute difference is the smallest . For simplicity , assume the array contain at least two elements

// int a[5] = {10,3,20,8,15};
// int min = a[0];
// int first;
// int last;
// for(int i = 0 ; i < 5 ; i++){
//     for(int j = 0 ; j < 5 ; j++){
//         if(min>(a[i]-a[j])){
//             if((a[i]-a[j])>0){
//             min = (a[i]-a[j]);
//              first = a[i];
//              last = a[j];
//             }
//         }
//     }
// }

// cout<<first<<endl<<last;









//find an element that occurs more than n/2 times.if no such elment exits , print a suitable message

// int a[7] = {2,2,1,2,3,2,2};
// int count = 1;
//  bool found = false;
// for(int i =0 ; i < 7 ; i++){
    
//     for(int j = i+1 ; j < 7 ; j++){
//         if(a[i] == a[j]){
            
//             count++;
//         }
//     }
//     if(count > 3){
//         found = true;
//       cout<<"element : "<<a[i]<<" is the element occur more than n/2 times ."<<endl;
//     }
//     count = 1;
// }
// if(!found){
//    cout<<"no element found";
// }



//find the leaders in an array(element which is greater than all its right element)
// int a[6] = {16,17,4,3,5,2};
// for(int i = 0 ; i < 6 ; i++){
//     bool found = false;
//     for(int j = i+1 ; j < 6 ; j++ ){
//         if(a[i]>=a[j]){
//             found = true;
//         }
//         else{
//             found =false;
//             break;
//         }
//     }
//     if(found){
//         cout<<"yes the element "<<a[i]<<" is the leader"<<endl;
//     }
// }
// cout<< a[5]<<" is bydefault leader";








//rearrange an array so that all even numbers appear before all odd numbers.The order within each group does not need to be preserved

// int a[6] = {3,8,5,2,7,4};
// int position = 0;
// int temp[6];
// for(int i = 0 ; i < 6 ; i++ ){
//     if(a[i] %2 == 0){
//         temp[position++] = a[i];
//     }
// }
// while(position < 6){
// for(int i = 0 ; i < 6 ; i++){
//    if(a[i] % 2 != 0 ){
//     temp[position++] = a[i];
//    }
// }
// }
// for(int i = 0 ; i < 6 ;i++){
//     cout<<temp[i]<<" ";
// }








//print distinct elements common to both arrays , even if an element appears multiple times in either input
// int a[] = {2,2,4,2,6,8};
// int b[] = {2,6,6,10};


// for(int i = 0 ; i < 6 ; i++){
//     bool found = false;
//    for(int j = 0 ; j < 4 ; j++ ){
    
//     if(a[i] == b[j]){
//         found = true;
//         break;
//     }
// }
// for(int j = 0 ; j < i ; j++){
//     if(a[i] == a[j]){
//         found = false;
//         break;
//     }
// }
// if(found){
//     cout<<a[i]<<" ";

// }
//    }


//print every distinct element that appear in either of two array.Do not print duplicates
// int a[4] = {1,2,3,4};
// int b[4] = {3,4,5,6};
// for(int i = 0 ; i < 4 ; i++){
//     cout<<a[i]<<" ";
// }
// for(int i = 0 ; i < 4 ; i++){
//     bool found = false;
//     for(int j = 0 ; j < 4 ; j ++){
//         if(b[i] == a[j]){
//             found = true;
//             break;
//         }
//     }
//     for(int j = 0 ; j < i ; j++){
//         if(b[i] == b[ j ]){
//             found = true;
//             break;
//         }
//     }
//     if(!found){
//         cout<<b[i]<<" ";
//     }
// }


//given two array sorted in ascending order , merge them into one sorted array without sorting the result afterward

// int a[3] = {1,4,7};
// int b[3] = {2,3,8};
// int c[6];
// int k = 0;
// //output : {1,2,3,4,7,8};
// int i =0  , j = 0;
// while(i<3 && j<3){
//     if(a[i] < b[j]){
//         c[k++] = a[i++];
//     }
//     else{
//         c[k++] = b[j++];
//     }
// }
// while(i<3){
//     c[k++] = a[i++];
// }
// while(j<3){
//     c[k++] = b[j++];
// }
// for(int i = 0 ; i < 6 ; i++){
//     cout<<c[i]<<" ";
// }


    //rules:
// 1.variable name:
    //starts with a-z , A-Z , _
    //mid or end with : a-z , A-Z ,0-9 , _
//2.datatypes:
    //int a = 5;
    //double b =2.5;
    //char grade = 'A';
    //string name ="AJ";
    //bool isActive = true;
//3.operators:-
    //(a>b) , (a==b) , (a<b) , (a<=b) , (a>=b) , (a!=b)(comparison operator) 
    //how to combine multiple operators
    //&&(and),||(or)(logical operators)
    //when all the condition are true then && operator will true
    //when any one condition is true then || operator will true
    //*Modulo operator :- a%b gives the remainder of this
//4.auto keyword:
    //auto a1 = 4;
    //auto a2 =2.5;
//5.control flow:-
   //if condition is true then we will do this otherwise not
//6:- increment
   //a++ :- post increment (b=a++ i.e in b assign the value of a and then increment a;)
   //a-- :-post decrement
   //++a :-pre increment(b=++a i.e first increment the value of a and then assign in b;)
   //--a :-pre decrement
//7:- a+=b,a-=b,a*=b,a/=b,a%=b (it is a shortcut way to write a = a+b)
//8:-not operator (!a = flip the value of a means if a is true then return false viceversa)
//9:-prefernce order :
    //    ()-Parentheses
    //    *,/,% -Multiplication,Division,Modulus
    //    +,- - Addition ,Subtraction
    //    >,<,>=,<= - comparison
    //    ==,!= - Equality
    //    && - Logical AND
    //    || - Logical OR 
    //    = - Assignment
//

    return 0;
}
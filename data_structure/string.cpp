#include<iostream>
#include<cstring>
#include<iomanip>//this use to fix the size of the bar..>>fixed>>setprecision
#include<sstream>
#include<string>
using namespace std;
int main(){
//find the ascii value of each character
//given a string containing basic ascii characters,print each numeric ascii value..!!
string s1 = "Cat";
// int a;
// for(int i = 0 ; i < s1.length() ; i++){
//     a = s1[i];
//     cout<<a;
// }
                //OR
// for(char ch : s1)
// cout<<static_cast<int>(ch)<<" ";//changing string into integer



//remove all occurrence of a chosen character
//given a string and a character , remove every occurrence of that character while preserving the order of the remaining charactera.
// string s1 = "programming";
// string result = "";
// char character = 'm';
// for(int i = 0 ; i < s1.length() ; i++){
//     if(s1[i] == character){
//         continue;
//     }else{
//         result += s1[i];
//     }
// }
// cout<<result;



//count the number of words in a sentence
//count the words in a sentence . words are separated by one or more spaces,and leading or trailing spaces should not affect the answer 

         //counting the number of alphabets & numbers
// string s1 = "  Learn    DSA  today123";
// int count = 0;
// for(char ch : s1)
// if(ch == ' '){
//     continue;
// }else{
//     count++;
// }
// cout<<count;
                                //OR
//for counting the number of words..!!
// string sentence = "  Learn    DSA  today123";
// string word;
// int count;
// stringstream ss(sentence);
// while(ss>>word){
//     count++;
// }
// cout<<count;

//toggle the case of every letter
//convert uppercase letters to lowercase letters and lowercase letters to uppercase.leave digits , spaces , and punctuation unchanged.
// string s1 = "PyThOn 123";
// int a;
// int b;
// for(char &ch : s1)//use refrence(&) which is directly pointed to the actual string otherwise it only create copy of this..!!
// if(ch>='A' && ch<='Z'){
//     a = ch - 'A';
//     ch = 'a'+a;
// }
// else if(ch>='a' && ch<='z'){
//     b = ch - 'a';
//     ch = 'A'+ b;
// }
// for(char ch : s1)
// cout<<ch;
                              //OR
// for(int i = 0 ; i < s1.length() ; i++){
//     if(s1[i]>='A' && s1[i] <= 'Z'){
//         a = s1[i] - 'A';
//         s[i] = 'a' + a; 
//     }else if(s1[i]>='a' && s1[i] <= 'z'){
//         b = s1[i] - 'a';
//         s[i] = 'A' + b; 
//     }
// }
// for(char ch : s1)
// cout<<ch;
//remove all spaces from a string
//create a new string by removing every ordinary space character from the input.
// string s1 = "I love programming";
// int position = 0;
// int count = 0;
// for(int i = 0 ; i < s1.length() ; i++){
//     if(s1[i] == ' '){
//         count++;
//         continue;
//     }else{
//         s1[position] = s1[i];
//         position++;
//     }
// }
// for(int i = 0 ;i < s1.length()-count ; i++ ){
//     cout<<s1[i];
// }



//count uppercase and lowercase letter
//given a string containing english letters , count the uppercase letters and lowercase letters separately.ignore digits,spaces and punctuations.
// string s1 = "Hello WORLD 123";
// int count1= 0;
// int count2 = 0;
// for(int i = 0 ; i < s1.length() ;i++){
//     if(s1[i]>='A'&&s1[i]<='Z'){
//         count1++;
//     }
//     else if(s1[i]>='a' && s1[i]<='z'){
//         count2++;
//     }
// }
// cout<<"for uppercase : = "<<count1<<endl<<"for lowercase : = "<<count2;



//find the longest word in a sentence
//given a sentence containing words separated by spaces , print the longest word.if multiple words have the same maximum length,print the first one.

                          //WE WILL DO THIS QUESTION WITH THE USE OF LIBRARY , CLASS , FUNCTION
//first of all we are going to import stringstream header(it is a class which divide the sentences into word)&string(for the function)
// string sentence = "Python makes coding enjoyable";
// string word,longest = "";
// stringstream ss(sentence);//make a object ss of class sstream(stringstream)
// while(ss>>word){//(>> means move to next word again and again)
//     if(word.length()>longest.length()){
//         longest = word;
//     }
// }
// cout<<longest;


                          //THIS IS MY APPROACH TO THIS QUESTION
// string s1 = "Python makes coding enjoyable";
// int count = 0 ;
// int max = 0;
// int start;
// int end;
// for(char ch : s1){
//     if(ch == ' '){
//         count = 0;
//     }else{
//         count++;
//         if(count>=max){
//             max = count;
//         }
//     }
// }
// cout<<max;
// //if we want to print the index then print the whole word..!!
// for(int i = 0 ; i < s1.length() ; i++){
//     if(s1[i] == ' '){
//         count = 0;
//     }else{
//         count++;
//         start = i-count+1;
//         end = i;
//     }
// }
// for(int i = start ; i<=end ; i++){
//     cout<<s1[i];
// }


//replace every vowel with star
//replace each vowel (a,e,i,o,u in either case) with *.keep all other characters unchanged.
// string s1 = "Education";
// string vowels = "aeiouAEIOU";
// for(char &ch : s1)
// if(vowels.find(ch) != string::npos){
//     ch = '*';
// }
// for(char ch : s1)
// cout<<ch;



//find the sum of elements at even indices
//calculate the sum of array elements located at even indices : remember that array indexing starts at zero.
// int a[5] = {5,10,15,20,25};
// int sum = 0;
// for(int i = 0 ; i < 5 ; i++){
//     if(i%2 == 0){
//         sum += a[i];
//     }
// }
// cout<<sum;



//interleave two arrays
//given two arrays of equal length , create a new array by alternating elements from each array,starting with the first array.
// int a[3] = {1,2,3};
// int b[3] = {7,8,9};
// int req[6];
// int position = 0;
// for(int i = 0 ; i <3;i++){
//     req[position] = a[i];
//     position++;
//     req[position] = b[i];
//     position++;
// }
// for(int x : req)
// cout<<x<<" ";
//            //OR
// for(int i = 0 ; i < 3 ; i++){
//     req[2*i] = a[i];
//     req[2*i+1] = b[i];
// }           
// for(int x : req)
// cout<<x<<" ";





//check whether an array is strictly positive
//determine whether every element is an array is greater than zero ana rray containing zero or a negative value does not satisfy the condition.
// int a[4] = {4,8,1,6};
// bool found = true;
// for(int i = 0 ; i < 4 ; i++){
//     if(a[i]<=0){
//         found = false;
//         break;
//     }
// }
// if(found){
//     cout<<"satisfy the condition";
// }else{
//     cout<<"not satisfing the condition";
// }

//replace each element with its square
//create a new array in which every element is the square of the corresponding original element.keep the original array unchanged.
// int a[4] = {-2,3,4,-5};
// int b[4];
// int position = 0;
// for(int i = 0 ; i < 4 ; i++){
//    b[position] = a[i]*a[i];
//    position++;
// }
// for(int i = 0 ; i < 4 ; i++){
//     cout<<b[i]<<" ";
// }


//find the longest consecutive run of positive numbers
//find the length of the longest contiguous sequence containg only positive numbers . Zero and negative values break the sequence
// int a[8] = {2,3,-1,4,5,6,0,8};
// int count = 0;
// int max = 0;
// int start;
// int end;
// for(int i = 0 ; i < 8 ; i++){
//     if(a[i]>0){
//         count++;
//         if(max<=count){
//             max = count;
//             start = a[i-count+1];
//             end = a[i];
//         }
//     }else{
//         count = 0;
//     }
// }
// cout<<start<<" "<<end<<" "<<max;

//count elements in an array that are divisible by both 3 and 5
// int a[6] = {15,10,30,9,45,7};
// int count = 0;
// for(int i = 0 ; i < 6 ; i++){
//    if(a[i]%3 == 0 && a[i]%5 == 0){
//     count++;
//    }
// }
// cout<<count;
                      //OR
// for(int i = 0 ; i < 6 ; i++){
//     if(a[i]%15 == 0){
//         count++;
//     }
// }
// cout<<count;


    
//find the element closest to zero
//given an array containing positive and negative integers,find the element whose absolute value is smallest.if two elements are equally close to zero , choose the positive one
// int a[5] = {-8,3,-2,5,2};
// int b = 0;
// int min = abs(a[0]);
// for(int i = 0 ; i < 5 ; i++){
//         b = abs(a[i]-0);
//        if(min>=b){
//         min = b;
//        }
// }
// cout<<min;



//find the difference between the sum of even and odd elements..!!
//calculate the sum of even-valued elements and the sum of odd-valued elements . print the absolute difference between the two sums..!!
// int a[5] = {2,7,4,9,6};
// int sum1=0;
// int sum2 = 0;
// for(int i = 0 ; i < 5 ; i++){
//     if(a[i]%2 == 0){
//         sum1 += a[i];
//     }else{
//         sum2 += a[i];
//     }
// }
// cout<<abs(sum1-sum2);


//calculate the average of elements greater than a given value.
//given an array and a number k , calculate the average of all element strictly greater than k.if no element qualifies , print no element.

// int a[5] = {10,25,30,15,40};
// int count = 0;
// int k = 20;
// float sum = 0;
// for(int i = 0 ; i <= 4 ; i++ ){
//     if(a[i]>k){
//         count++;
//         sum+=a[i];
//     }
// }if(count != 0){
//   int ans = (sum/count);
// cout<<fixed<<setprecision(2)<<(double)ans;
// }else{
//     cout<<"not any element present";
// }


//FIND THE LONGEST CONSECUTIVE SEQUENCE
//GIVEN AN UNSORTED ARRAY OF INTEGERS,FIND THE LENGTH OF THE LONGEST SEQUENCE OF CONSECUTIVE VALUES.THE VALUE NEED NOT BE ADJACENT IN THE ORIGINAL ARRAY.

// int a[6] = {100,101,200,1,3,2};
// for(int i = 0 ; i < 6 ;i++){
//     for(int j = 0 ; j < 6 ; j++){
//         if(a[i]>a[j]){
//             int temp = a[i];
//             a[i] = a[j];
//             a[j] = temp;
//         }
//     }
// }
// for(int i = 0 ; i < 6 ; i++){
//     cout<<a[i]<<" ";
// }//this is decresing arrangment of the array
// bool found = false;
// int req = 0;
// for(int i = 5 ; i >=0;i--){
//     int count = 1;
//    for(int j = i ; j >=0 ; j--){
//     if(a[j]+1 == a[j-1]){
//         count++;
//         found = true;
//     }else{
//   break;
// }
//    }
//    if(req<=count){
//     req = count;
//    }
// }
// if(found){
//     cout<<req;
// }else{
//     cout<<"not found";
// }


//find the first non repeating character in a string
//find the first character that appears exactly once . if every character repeats , print none.assume lowercase english letters.

                      //SEE THIS ONCE IT HAS SOME INCORRECTNESS

// string s = "swiss";
// int freq[26] = {0};

// for(char ch : s)
// freq[ch-'a']++;

// bool flag = false;
// int ans;
// for(char ch : s){
//     if(freq[ch-'a']==1){
//         flag = true;
//         ans = ch;
//         break;
//     }
// }
// if(!flag){
//     cout<<"none";
// }else{
//     cout<<ans;
// }


                   //OR
// string s1 = "swiss";
// for(char ch : s1){
//     int count = 0;
// for(char ch1 : s1){
//     if(ch - 'a' == ch1 - 'a'){
//         count++;
//     }
// }
// if(count == 1){
//     cout<<ch;
//     break;
// }
// }


//check whether two strings are anagram.
//two strings are anagram if they contain the same character with the same frequencies,regardless of order .assume the string contain lowercase english letter.
//     string s1 = "listen";
//     string s2 = "silent";

//     int freq[26] = {0};
//     if(s1.length() != s2.length()){
//         cout<<"not anagram";
//         return 0;
//     }
//     for(char ch : s1)
//     freq[ch - 'a']++;

//     for(char ch : s2)
//     freq[ch - 'a']--;

//     bool valid = true;
//     for(int x : freq){
//         if(x!=0){
//             bool valid = false;
//             break;
//         }
//     }
//    if(valid){
//      cout<<"anagram";
//     }else{
//         cout<< "not anagram";
//     }
    return 0;
}
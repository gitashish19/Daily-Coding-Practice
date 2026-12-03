#include<iostream>
#include<sstream>
#include<vector>//vector is a dynamic array
#include<string>
#include<algorithm>
#include<stack>
#include<unordered_map>
#include<unordered_set>
using namespace std;
// class Stack{
//    vector<int>st;
//    public:
//    void push(int x){
//     st.push_back(x);
//    }

//    int pop(){
//     if(st.empty())
//         return -1;
    
//     int x = st.back();
//     st.pop_back();
//     return x;
//    }

//    int peek(){
//     return st.back();
//    }

//    bool isEmpty(){
//      return st.empty();
//    }
//    void display(){
//     for(int p : st)
//     cout<<p<<" ";
//    }
// };
// bool isMatched(string s){
//   stack<char>st;

//   for(char ch : s){
//     if(ch=='(' || ch == '{' || ch == '['){
//         st.push(ch);
//     }else{
//         if(st.empty()){
//             return false;
//         }
//      char top = st.top();
//        st.pop();

//     if(ch = ')' && top !='('){
//         return false;
//     }
//     if(ch = '}' && top !='{'){
//         return false;
//     }
//     if(ch = ']' && top !='['){
//         return false;
//     }
//     }
//   }
//   return st.empty();
// }

int main(){
//                      stacks and queues

//count vowels appearing at indices 0,2,4,..... Treate uppercase and lowercase vowel equally.

// string s = "education";
// int count = 0;
// for(int i = 0 ;  i < s.length() ; i++){
//     if(i%2==0){
//         char a = toupper(s[i]);
//         if(a == 'A' ||a=='E' || a== 'I' || a== 'O' ||a== 'U'){
//           count++;
//     }
//     }
// }
// cout<<count;





//given a sentence and a prefix , add that prefix before every word while keeping the word order unchanged.

// string s1 = "red blue green";
// string prefix = "my_";

// stringstream ss(s1);
// string word;
// string result = "";

// while(ss>>word){
//     string words = prefix + word;
//     if(!result.empty()){
//     result +=" ";
//     }

// }

// cout<<result;





//determine whether two english strings are equal when uppercase and lowercase letters are treated as equivalent..!!

// string s = "Hello";
// string t = "hELLo";

// // unordered_map<char , char>map;
// // unordered_set<char>used;

// bool valid = s.length() == t.length();

// for(int i = 0 ; valid&&i<s.length() ; i++){
//     char a = tolower(s[i]);
//     char b = tolower(t[i]);

//     // if(t[i] !=(toupper(s[i]) || tolower(s[i]))){//this is wrong because || --> ascii value check karta hai
//     if(a!=b){ 
//     valid = false;
//     }else{
//         valid = true;
//     }
// }
//  cout<<(valid ? "true" : "false");





// two strings are isomorphic if each character in the first string consistently maps to one character in the second string , and two different characters cannot map to the same character
// string s = "egg";
// string t = "add";
// unordered_map<char,char>map;
// unordered_set<char>used;

// bool valid = s.length()==t.length();

// for(int i = 0 ; valid&& i< s.length();i++){
//     char a = s[i],b = t[i];

//     if(map.count(a)){
//         if(map[a] != b){
//             valid =  false ;
//         }
//     }else{
//         if(used.count(b)){
//                 valid = false;
//         }else{
//             map[a] = b;
//             used.insert(b);
//         }
//     }
// }
// cout<<(valid ? "true" : "false");

// given a sentence , reverse the order of the words . remove extra spaces between words and at the ends
            
            // using the concept of reverse function
// string sentence = "the sky is blue";
// stringstream ss(sentence);
// string word;
// vector<string>words;

// while(ss>>word)
// words.push_back(word);

// reverse(word.begin(),word.end());

// for(int i = 0 ; i < words.size() ; i++){
//     if(i>0) cout<<" ";
//     cout<< words[i];
// }



                //using the concept of sstream
// string sentence = "the sky is blue";
// stringstream ss(sentence);
// string words;
// stack<string>s;
// string result = "";
// while(ss>>words){
//   s.push(words);
// }
// while(!s.empty()){
//     result += s.top();
//     s.pop();

//     if(!s.empty()){
//         result +=" ";
//     }
// }

// cout<<result;




// //remove all occurrences of a given value from an array in-place . return the number of remaining elements ; the first part of the array should contain the retained elements..!!
// int arr[]= {3,2,2,3};
// int value = 3;
// int count = 0;
// int position = 0;
// for(int i = 0 ; i<4 ;i++){
//     if(arr[i]==value){
//         count++;
//     }else{
//         arr[position] = arr[i];
//         position++;
//     }
// }
// for(int i = 0 ; i<position ;i++){
//     cout<<arr[i]<<" ";
// }
// cout<<endl;
// cout<<count;




// int arr[]= {3,2,2,3};
// int value = 3;
// stack<int>s;
// int count = 0;
// for(int x :arr){
// s.push(x);
// count++;
// }
// vector<int>result;
// while(!s.empty()){
// if(s.top()==value){
//     count--;
//     s.pop();
// }else{
//     result.push_back(s.top());
//     s.pop();
// }
// }

// for(int x : result)
// cout<<x<<" ";

// cout<<endl;
// cout<<count;













//given a array of lowercase strings , find all characters that appear in every string . if a character appears multiple times in every string,include it that many times in the result..!!


//inside main function
// vector<string>words = {"bella","label","roller"};
// vector<char> result = commonCharacters(words);
// for(char ch : result){
//     cout<<ch<<" ";
// }
// //making commoncharacter function
// vector<char>commonCharacters(vector<string>& words){
//     vector<char>result;

//     for(char ch = 'a' ; ch <= 'z' ; ch++){
//         int minimum = 100000;

//         for(string word : words){
//             int count = 0;
//             for(char c : word){
//                 if(c==ch)
//                   count++;
//             }
//             minimum = min(minimum,count);
//         }
//         for(int i = 0 ; i < minimum ; i++){
//             result.push_back(ch);
//         }
//     }
// }


//               OR

    // vector<string> words = {"bella", "label", "roller"};

    // int use[26];

    // for(int i = 0; i < 26; i++) {
    //     use[i] = INT_MAX;
    // }

    // for(string word : words) {

    //     int freq[26] = {0};

    //     for(char ch : word) {
    //         freq[ch - 'a']++;
    //     }

    //     for(int i = 0; i < 26; i++) {
    //         use[i] = min(freq[i], use[i]);
    //     }
    // }

    // for(int i = 0; i < 26; i++) {
    //     while(use[i] > 0) {
    //         cout << char(i + 'a') << " ";
    //         use[i]--;
    //     }
    // }



//given a stack of integers,find the smallest element without changing the order of the element..!!
// stack<int>s;
// int a[5] = {10,5,20,3,15};
// for(int x : a)
// s.push(x);

// int min= INT_MAX;
//if(st.empty()){
//    cout<<"no element present";
//}
// while(!s.empty()){
//     if(min>=s.top()){
//         min = s.top();
//     }
//     s.pop();
// }
// cout<<max;



//Given a string containing (),{},[] , determine whether all brackets are properly balanced.
//A closing bracket must match the most recently opened unmatched bracket..!!
// string s = "({[]})";
// isMatched(s);//call this for above main function


        //we can't declare this function inside the main function..!!
// bool isMatched(string s){
//   stack<char>st;

//   for(char ch : s){
//     if(ch=='(' || ch == '{' || ch == '['){
//         st.push(ch);
//     }else{
//         if(st.empty()){
//             return false;
//         }
//      char top = st.top();
//        st.pop();

//     if(ch == ')' && top !='('){
//         return false;
//     }
//     if(ch == '}' && top !='{'){
//         return false;
//     }
//     if(ch == ']' && top !='['){
//         return false;
//     }
//     }
//   }
//   return st.empty();
// }






//given a string containing aonly opening and closing parentheses,determine whether the parantheses are balanced.
//A string is balanced if :
//-> every opening parenthesis has a corresponding closing parenthesis
//-> every opening parenthesis is closed in the correct order..!!

// string s1 = "((()))";
// stack<char>st;
// bool found = false;
// for(char ch : s1)
//   if(ch == '('){
//     st.push(ch);
//   }else if(ch == ')'){
//     if(st.empty()){
//         found = false;
//         break;
//     }
//     st.pop();
//   }

// if(!st.empty()){
//     found = false;
// }else{
//     found = true;
// }

// if(found){
//     cout<<"balanced parantheses";
// }else{
//     cout<<"not balanced";
// }






// given a string , reverse it using a stack.
//push each character into the stack and then pop the characters to obtain the reversed string.
//  string s1 = "Aditya";
//  stack<char>s;
//  for(char ch : s1)
//  s.push(ch);

//  string result = "";

//  while(!s.empty()){
//    result.push_back(s.top());
//    s.pop();
//  }

// for(char ch : result)
// cout<<ch;





//given an array of integers , reverse its element using a stack.
//you first push all array elements into the stack and then retrieve them one by one to construct the reversed array.

// vector<int>arr = {10,20,30,40,50};

// stack<int>st;
// for(int x : arr)
// st.push(x);

// vector<int>result;

// while(!st.empty()){
//   result.push_back(st.top());
//   st.pop();
// }

// for(int x : result)
// cout<<x<<" ";


// create a stack that supports the following operations..!!
// --> push(x) : insert an element at the top.
// --> pop():remove and return the top element.
// --> peek(): return the top element without removing it.
// --> isEmpty(): check whether the stack is empty.

//if pop() or peek() is called on an empty stack , return -1.

// Stack s;
// s.push(10);
// s.push(20);
// s.push(30);
// cout<<s.pop()<<" ";//output-->30
// s.push(40);
// s.peek();//output --> 40
// //if we want to see the elements inside the stack we will create a display function inside the class Stack
// s.display();






//given two lowercase strings , calculate how many character addition or removals are required to make their character frequencies equal.each
//iteration or deletion changes one character
// string s = "abc";
// string t = "aab";

// int freq[26] = {0};

// for(char ch : s){
// freq[ch-'a']++;
// }
// for(char ch : t){
//   freq[ch-'a']--;
// }

// int sum = 0;

// for(int count : freq)
// sum += abs(count);

// cout<<sum<<" ";



//given a non empty string , find the character that occurs most frequently . if multiple characters have the same hightest frequency , return the one that appears first in the string.
// string s1 = "succcss";
// int freq[26] = {0};
// int max_freq = INT_MIN;
// for(int i = 0 ; i < s1.length() ; i++){
//     freq[s1[i]-'a']++;
//     if(max_freq < freq[s1[i] - 'a']){
//         max_freq = freq[s1[i]- 'a'];
//     }
// }
// cout<<max_freq<<endl;
// for(int i = 0 ; i < s1.length() ; i++){
//     if(freq[s1[i]-'a'] == max_freq){
//         cout<<s1[i];
//         break;
//     }
// }
                 //or (using the ordered map)
// string s1 = "succcss";
// // int freq[26] = {0};
// int max_freq = INT_MIN;
// unordered_map<char,int>freq;
// for(char ch : s1)
// freq[ch]++;

// for(char ch : s1)
// if(max_freq<freq[ch])
// max_freq = freq[ch];

// for(char ch : s1){
// if(max_freq == freq[ch]){
// cout<<ch;
// break;
// }
// }

//this is the code of printing the maximum frequency achieving and printing the alphabet who achieving max frequency earlier..!!

// string s1 = "succcss";
// int freq[26] = {0};
// int max = INT_MIN;
// string character;
// for(char ch : s1){
//     freq[ch-'a']++;
//    if(max<freq[ch-'a']){
//       max  = freq[ch - 'a'];
//       character = ch;
//    }

// }
// cout<<max<<" "<<character;





//determine whether all characters of string s appear in string t in the same order , though not necessarily consecutively.
// string s1 = "ace";
// string s2 = "abcde";

// int i = 0 , j = 0;
// while(i<s1.length() && j<s2.length()){
//     if(s1[i] == s2[j])
//     i++;

//     j++;
// }
// cout<<(i == s1.length() ? "true" : "false" );



//given a sentence containing words separated by spaces,return the length of the last word.
//ignore trailing spaces

// string s1 = "Hello world";
// stringstream ss(s1);
// string word;
// while(ss>>word){
//     s1 = word;
// }
// cout<<s1.length();



//a pair (i,j) is good when i < j and arr[i] == arr[j].count all good pairs.
// int a[6] = {1,2,3,1,1,3};
// int left = 0;
// int i = 1;
// int good = 0;
// while(left <= 5){
//     if(i==6){
//         left++;
//         i = left + 1;
//         continue;
//     }
//     if(left<i && a[left] == a[i]){
//         good++;
//     }
//     i++;
// }
// cout<<good;



//each row in a 2d array represents a customer's bank balance across different banks . calculate each customer's total wealth and return the maximum..!!
// int a[2][3] = {{1,2,3},{3,5,1}};
// int maxium = 0; 
// for(int i = 0 ; i < 2 ; i++){
//     int sum = 0;
//     for(int j = 0 ; j < 3 ; j++){
//         sum += a[i][j];
//     }
//     maxium = max(maxium,sum);
// }
// cout<<maxium;



//check if the given string is pallindrome.
// string s1 = "radar";
// int n = s1.length();
// int st = 0;
// int en = n-1;
// int flag = 1;
// while(st<=en){
//     if(s1[st] != s1[en]){
//         flag = 0;
//         break;
//     }
//     st++;
//     en--;
// }
// if(flag){
//     cout<<"yes pallindrome";
// }else{
//     cout<<"no";
// }




               //OR
// string s1 = "nitin";
// int n = s1.length();
// string opp = "";
// for(int i = n -1 ; i >= 0 ; i--){
//     opp.push_back(s1[i]);
// }
// if(s1 == opp){
//     cout<<"yes pallindrome";
// }else{
//     cout<<"not a pallindrome";
// }




//check whether a string starts and ends with the same character
// string s1 = "radar";
// int n = s1.length();
//  int i = 0 ;
//   if(s1[i] == s1[n-1]){
//     cout<<"yes";
//   }else{
//     cout<<"no";
//   }



//create a new string by removing every numeric digit from the original string while preserving all other characters.
// string s1 = "Floor3";
// string result ="";
// for(char ch : s1)
// if(ch >= '0' && ch <= '9')
// continue;
// else result.push_back(ch);

// for(char ch : result)
// cout<<ch;

//remove all occurrences of a given value from an array in-place . return the number of remaining elements ; the first part of the array should contain the retained elements..!!
// int a[] = {3,2,2,3};
// int n = 4 ; int value = 3 ; int k = 0;

// for(int i = 0 ; i < 4 ; i++){
//     if(a[i] != value){
//         a[k] = a[i];
//         k++;
//     }
// }
// cout<<k<<" "<<endl;
// for(int i = 0 ; i < k ; i++){
//  cout<<a[i]<<" ";
// }
 
 
 
 
    //THIS IS NOT INPLACE(BECAUSE HERE EXTRA SPACE IS REQUIRED FOR MAKING A NEW VECTOR RESULT)
// vector<int> arr = {3,2,2,3};
// vector<int>result;
// int n = 4;
// int val = 3;
// for(int i = 0 ; i < 4 ; i++){
//     if(arr[i]!=val){
//         result.push_back(arr[i]);
//     }
// }

// for(int x : result)
// cout<<x<<" ";



//given a sorted array of distinct integers and a target,return its index if found.
//otherwise,return the index where it should be inserted to maintain sorted order.

// int a[4] = {1,3,5,6};
// int n = 4;
// int target = 2;
// int left = 0 ; int right = n-1;
// while(left <= right){
//     int mid = left + (right + left)/2 ;
//     if(a[mid] == target){
//         cout<<mid;
//         return 0;
//     }else if(a[mid] > target){
//          right = mid - 1;
//     }else{
//          left = mid + 1;
//     }
// }
//cout<<left;




                  //IT IS TAKING ORDER(N) TIME WE CAN REDUCE IT (LOG N) BECAUSE IT IS SORTED
// for(int i = 0 ; i < 4 ; i++){
//     if(i == 0){
//         if(a[i] >= target){
//             cout<<i<<" ";
//         }
//     }else if( i == 3){
//          if(target>a[i]){
//             cout<<i<<" ";
//          }
//     }else{
//         if(a[i-1]<= target && a[i]>=target){
//             cout<<i<<" ";
//         }
//     }
   
// }

//rearrange an array so that all negative numbers appear before all non-negative numbers.
//the relative order of elements does not need to be preserved..!!

// int a[5] = {3,-1,4,-2,0};
// int n = 5;
// vector<int>result;
// for(int x : a)
// if(x<0) result.push_back(x);

// for(int x : a)
// if(x>=0) result.push_back(x);

// for(int x : result)
// cout<<x<<" ";

//find the element that occurs more than n/2 times.assume such an element is guaranteed to exists.

//if we have condition that element must be occurs more than n/2 times
//so that element will come in middle if we sort the array
//for sorting we will import library package "algorithm"

                           //USING LIBRARY

/*                       int a[5] = {3,2,3,3,2};
int n = 5;
sort(a,a+n);
cout<<a[n/2];
*/


                          //USING MY OWN THOUGHTS
// int a[5] = {3,2,3,3,1};
// int e = 5/2;
// unordered_map<int , int >freq;
// vector<int>result;
// for(int i = 0 ; i < 5 ; i++){
//     freq[a[i]]++;
// }
// for(int i = 0 ; i < 5 ; i++){
//     if(freq[a[i]] > e){
//         result.push_back(a[i]);
//         freq[a[i]] = 0;
//     }
// }
// for(int x : result)
// cout<<x;





//an array contains n distinct numbers from the range 0 to n , with one number missing . find the missing number.
// int a[3] = {3,0,1};
// int n = 4;
// int freq[4] = {0};
// for(int i = 0 ; i < 3  ; i++){
//      freq[a[i]]++;
// }
// for(int i = 0 ; i < 4 ; i++){
//     if(freq[i] == 0){
//         cout<<i;
//     }
// }
                  //OR
// int a[3] = {3,0,1};
// int n = 3;
// int total = n*(n+1)/2;
// int sum = 0;
// for(int x : a){
//     sum += x;
// }
// cout<<(total - sum);



//return the common elements , including repeated occurrences.each occurrence can be used only as many times as it appears in both array.

// vector<int> a = {1,2,2,3};
// vector<int> b = {2,2,4};

// unordered_map<int,int> freq;
// vector<int> result;

// for(int i = 0 ; i < 4 ; i++){
//     freq[a[i]]++;
// }
// for(int i = 0 ; i < 3 ; i++){
//     if(freq[b[i]] >= 1){
//         freq[b[i]]--;
//         result.push_back(b[i]);
//     }
// }
// for(int x : result)
// cout<<x;




//every integer in an array appears exactly twice except one integer , which appears once . Find that number


                 //IMPORTANT
// int a[5] = {4,1,2,1,2};
// int answer = 0;
// for(int x : a)
//     answer ^= x;
// cout<< answer;


// int a[5] = {4,1,2,1,2};
// int freq[10] = {0};
// for(int i = 0 ; i < 5 ; i++){
//         freq[a[i]]++;
// }
// for(int i = 0 ; i < 10 ; i++){
//     if(freq[i] == 1){
//         cout<<i<<" ";
//     }
// }
//              //OR 
// int count = 0;
// for(int i = 0 ; i<5 ;i++){
//     for(int j = 0 ; j < 5 ; j++){
//        if(a[i] == a[j]){
//         count++;
//        }
//     }
//     if(count == 1){
//       cout<<a[i]<<" ";
//     }
// }




//given a number , count the number of digits in it..
//given a number , print each of its digit on a new line
//given a number , reverse it..!!

// int n = 1473;
// int count = 0 ;
// int a;
// int result = 0 ;
// while(n > 0 ){
//         a = n%10;
//         result = result*10+a;
//         n = n/10;
//         count++;//count total number of digits
//         cout<<a<<" ";//print the digit
// }
// cout<<endl<<"reverse the digit is : "<<result;
// cout<<endl;
// cout<<"here we are going to print no of digits in this : " <<count;




//create an array containing only positive elements.
//create a new array containing only element greater than zero , preserving their original order.

// int a[6] = {-2,5,0,8,-1,3};
// vector<int> result;
// for(int i = 0 ; i < 6 ; i++){
//     if(a[i]>0){
//         result.push_back(a[i]);//push inside the dynamically managed vector array..!!
//     }
// }
// for(int x : result)
// cout<<x<<" ";



//count adjacent equal pairs
//count how many pairs of neighbouring elements have equal values.overlapping pairs are allowed.
// int a[6] = {2,2,3,3,3,1};
// int count = 0;
// for(int i = 0 ; i < 5 ; i++){
//     if(a[i] == a[i+1]){
//         count++;
//     }
// }
// cout<<count;

//for non overlapping
// int a[6] = {2,2,3,3,3,1};
// int count = 0;
// for(int i = 0 ; i < 6 ; i = i+2){
//     if(a[i] == a[i+1]){
//         count++;
//     }
// }
// cout<<count;

//find the index of the first element divisible by k
//find the zero based index of the first element divisible by k.if no such element exists,print -1 . Assume k is nonzero
// int a[5] = {7,11,18,24,30};
// int k = 6;
// int last;
// for(int i = 0 ; i< 5 ; i++){
//     if(a[i]%k == 0){
//         cout<<i;
//         break;
//     }
// }



// it is for last element

// int a[5] = {7,11,18,24,30};
// int k = 6;
// int last;
// for(int i = 0 ; i< 5 ; i++){
//     if(a[i]%k == 0){
//         last = i;
//     }
// }
// cout<<last;





//calculate the product of all odd elements
//calculate the product of all odd value elements in an array if there are no odd elements , print 1;
// int a[5] = {2,3,4,5,6};
// int product = 1;
// bool found = false;
// for(int i = 0 ; i < 5 ; i++){
//     if(a[i]%2 != 0){
//         product *= a[i];
//         found = true;
//     }
// }
// if(found){
//     cout<<product;
// }else{
//     product = 1;
//     cout<<product;
// }


//COUNT ELEMENTS within a given range 
//given an array and two integer L and R , count the elements that fall within the inclusive range [L,R]
// int a[6] = {3,8,12,5,17,9};
// int L = 5;
// int R = 12;
// int count = 0;
// for(int i = 0 ; i<=5 ; i++){
//     if(a[i] >= L && a[i]<= R){
//         count++;
//     }
// }
// cout<<count;



//check whether a string contains a given substring
//given a string and a pattern , determine whether the pattern occurs anywhere inside the string
          //REMEMBER THIS ALWAYS
// string s1 = "competitive programming";
// string pattern = "program";
// if(s1.find(pattern) != string::npos){
//     cout<<"yes";
// }else{
//     cout<<"no";
// }



//check whether one string is a prefix of another
//given two strings, determine whether the first string appears exactly at the beginning of the second string.
             //USING LIBRARY FUNCTION
// string prefix = "data";
// string text = "database";

// if(text.find(prefix) == 0){
//     //text.find(prefix) //used to check whether a string starts with a particular prefix..!!
//     cout<<"yes";
// }else{
//     cout<<"no";
// }


                       //OR USING MY OWN THOUGHTS
// string s1 = "data";
// string s2 = "database";
// bool found = true;
// int i = 0;
// while(i < s1.length()){
//     if(s1[i]!=s2[i]){
//         found = false;
//         break;
//     }
//         i++;
// }
// if(found){
//     cout<<"yes string 1 is prefix of string 2";
// }else{
//     cout<<"no";
// }


//find the common prefix of two strings
//given two strings , find their longest common prefix: the longest sequence of characters they share from the beigning
               //CODE USING .SUBSTR
// string s1 = "computer";
// string s2 = "compact";
// int i = 0;
// while(i < s1.length() && i<s2.length() && s1[i] == s2[i]){
//     i++;
// }
// cout<<s1.substr(0,i);//return the part of the string


                          //MY CODE WITH THE USE OF IF/ELSE

// string s1 = "computer";
// string s2 = "compact";
// int count;
// if(s1.length()>=s2.length()){
//     for(int i = 0 ; i < s2.length() ; i++){
//         if(s1[i] == s2[i]){
//         count ++;

//     }else{
//         break;
//     }
// }
// }else{
//     for(int i = 0 ; i < s1.length() ; i++){
//         if(s1[i] == s2[i]){
//         count ++;

//     }else{
//         break;
//     }
// }
// }
// cout<<count;





//check whether a string contains only digits
//determine whether a non empty string contain only the character 0 through 9.
// string s1 = "204815";
// bool found = false;
// for(char ch : s1)
// if(ch>='0' && ch<='9'){
// found = true;
// }else{
//     found = false;
//     break;
// }

// if(found){
//     cout<<"yes this string only contain integer";
// }else{
//     cout<<"no";
// }



//replace every vowel with *
// string s1 = "Education";
// string vowel = "AEIOUaeiou";

// for(char &ch : s1)
// if(vowel.find(ch) != string::npos){
//    ch = '*';
// }

// for(char ch : s1)
// cout<<ch;

    return 0;
}
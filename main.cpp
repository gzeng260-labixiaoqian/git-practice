#include <iostream>
#include <string>
#include <cstring>
#include <sstream>

using namespace std;

int personal_information_task1()
{
    string name;
    int age;
    double height;
    char initial;
    cout << "Enter your name: ";
    cin >> name;

    cout << "Enter your age: ";
    cin >> age;

    cout << "Enter your height: ";
    cin >> height;

    cout << "Enter your initial of your last name: ";
    cin >> initial;

    cout << endl;

    cout << "Personal information: " << endl;
    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;
    cout << "Height: " << height << "meters" << endl;
    cout << "Initial of last name: " << initial << endl;

    return 0;
}


int grading_task2()
{
    int score;
    cout << "Enter your score: ";
    cin >> score;
    if (score >= 90)
    {
        cout << "Your grade is A" << endl;
    }else if (score >= 80)
    {
        cout << "Your grade is B" << endl;
    }else if (score >= 70)
    {
        cout << "Your grade is C" << endl;
    }else if (score >= 60)
    {
        cout << "Your grade is D" << endl;
    }else
    {
        cout << "Your grade is F" << endl;
    }

    return 0;
}
/*
 *#include <iostream>
 *int main()
 *{
 *  using namespace std;
 *  float score;
 *  char grade;
 *  cout << "Enter your score: ";
 *  cin >> score;
 *  if (score >= 90.0)
 *    grade = 'A';
 *  else if (score >= 80.0)
 *    grade = 'B';
 *  else if (score >= 70.0)
 *    grade = 'C';
 *  else if (score >= 60.0)
 *    grade = 'D';
 *  else
 *    grade = 'F';
 *  cout << "Your grade is: " << grade << endl;
 *
 *  return 0;
 *  }
 */


int sum_task3()
{
    using namespace std;
    int n;
    int sum=0;
    int i;
    cout << "Enter a number: ";
    cin >> n;
    for (i = 1; i <= n; i++)
    {
        sum = sum + i;
    }
    cout << "Sum of numbers from 1 to " << n << " is: " << sum << endl;

    return 0;
}


/*
 *我的想法是将int转换成str（task6的反向）
用函数来数出有多少个字符并存储到一个大小合适的char的数组中（for）
通过指针来输出整个数组的内容
打出char数组指针输出的是整一个数组
*/
int convert_int_to_charArray_task4()
{
    using namespace std;
    int n;
    cout << "Enter an integer: ";
    cin >> n;

    string s = to_string(n);

    char* char_pointer = new char[s.length() + 1];
    for (int i = 0; i < s.length(); i++)
        char_pointer[i] = s[i];
    cout << "Converted char array: " << char_pointer << endl;

    return 0;
}


int convert_lowercase_to_uppercase_task5()
{
    using namespace std;
    string str;
    cout << "Enter a string: ";
    cin >> str;
    char s[str.length()+1];
    strcpy(s, str.c_str());
    for (int i = 0; i < str.length(); i++)
    {
        if (s[i] >= 'a' && s[i] <= 'z')
        {
            s[i] = s[i]-32;
        }

    }
    cout << "Converted string: " << s << endl;

    return 0;
}


int enter_a_string_to_conver_to_an_integer_task6()
{
    using namespace std;
    string s;
    cout << "Enter a string to convert to an integer: ";
    cin >> s;

    istringstream iss(s);//调用读取字符串数据的函数。
    int number;
    if (iss >> number && iss.eof())
        /*>>将iss输入进入number之中
        ，iss.eof()用来检测是否已经到了结尾
        如果检测不到结尾说明无法读取*/
            cout << "Converted integer: " << number << endl;
    else
        cout << "Fail to convert" << endl;

    return 0;
}


int main()
{
    personal_information_task1();
    cout << endl;
    grading_task2();
    cout << endl;
    sum_task3();
    cout << endl;
    convert_int_to_charArray_task4();
    cout << endl;
    convert_lowercase_to_uppercase_task5();
    cout << endl;
    enter_a_string_to_conver_to_an_integer_task6();

    return 0;
}
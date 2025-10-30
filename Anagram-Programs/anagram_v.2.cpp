#include <iostream>
using namespace std;
class Anagram
{
    int freq;
    char ch;
    int *frequency1, *frequency2;
    string character1, character2;
    string c1, c2, s1, s2;

public:
    int Catch = 0;
    void GET_1st_str(void);
    void GET_2nd_str(void);
    void FIND_strings_frequency(void);
    void SORT_strings_frequency(void);
    void CHECK_is_anagram_or_not(void);
};
void Anagram ::GET_1st_str(void)
{
    cout << "Input 1st String:" << endl;
    getline(cin, this->s1);
    frequency1 = new int[s1.length()];
}
void Anagram ::GET_2nd_str(void)
{
    cout << "Input 2nd String:" << endl;
    getline(cin, this->s2);
    frequency2 = new int[s1.length()];
}
void Anagram ::FIND_strings_frequency(void)
{
    for (int i = 0, cnt, flag, key = 0; i < s1.length(); i++)
    {
        cnt = 1;
        flag = 0;
        for (int k = 0; k < c1.length(); k++)
        {
            if (c1.at(k) == s1.at(i))
            {
                flag = 1;
                break;
            }
        }
        c1 += s1.at(i);
        if (flag == 1)
            continue;
        for (int j = i + 1; j < s1.length(); j++)
        {
            if (s1.at(i) == s1.at(j))
            {
                cnt += 1;
            }
        }                       // 0  1  2  3
        character1 += s1.at(i); // a  b  n  c
        frequency1[key] = cnt;  // 3  2  1  1
        key++;
    }
    for (int i = 0, cnt, flag, key = 0; i < s2.length(); i++)
    {
        cnt = 1;
        flag = 0;
        for (int k = 0; k < c2.length(); k++)
        {
            if (c2.at(k) == s2.at(i))
            {
                flag = 1;
                break;
            }
        }
        c2 += s2.at(i);
        if (flag == 1)
            continue;
        for (int j = i + 1; j < s2.length(); j++)
        {
            if (s2.at(i) == s2.at(j))
            {
                cnt += 1;
            }
        }                       // 0  1  2  3
        character2 += s2.at(i); // a  b  n  c
        frequency2[key] = cnt;  // 3  2  1  1
        key++;
    }
}
void Anagram ::SORT_strings_frequency(void)
{
    for (int i = 0; i < character1.length(); i++)
    {
        for (int j = i + 1; j < character1.length(); j++)
        {
            if (character1.at(i) > character1.at(j))
            {
                ch = character1.at(i);
                freq = frequency1[i];
                character1.at(i) = character1.at(j);
                frequency1[i] = frequency1[j];
                character1.at(j) = ch;
                frequency1[j] = freq;
            }
        }
    }
    for (int i = 0; i < character2.length(); i++)
    {
        for (int j = i + 1; j < character1.length(); j++)
        {
            if (character2.at(i) > character2.at(j))
            {
                ch = character2.at(i);
                freq = frequency2[i];
                character2.at(i) = character2.at(j);
                frequency2[i] = frequency2[j];
                character2.at(j) = ch;
                frequency2[j] = freq;
            }
        }
    }
}
void Anagram ::CHECK_is_anagram_or_not(void)
{
    for (int i = 0; i < character1.length() && character1.length() == character2.length(); i++)
    {
        if (character1.at(i) == character2.at(i) && frequency1[i] == frequency2[i])
            Catch++;
    }
    if (Catch == character1.length())
        cout << "Given Two Strings are Anagram!" << endl;
    else
        cout << "Given Two Strings are not Anagram!" << endl;
}
int main()
{
    Anagram test;
    test.GET_1st_str();
    test.GET_2nd_str();
    test.FIND_strings_frequency();
    test.SORT_strings_frequency();
    test.CHECK_is_anagram_or_not();
    return 0;
}
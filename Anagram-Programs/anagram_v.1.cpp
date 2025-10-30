#include <iostream>
// #define SIZE 10
using namespace std;
int size;
int main()
{
    string c1, c2, s1, s2;
    int Catch = 0;
    cout << endl;
    cout << "---------------------------------ANAGRAM PROGRAM---------------------------------" << endl;
    cout << "Input 1st String & 2nd String (Press 'space' or 'enter' key to input 2nd String):" << endl;
    cin >> s1 >> s2;
    size = s1.length();
    struct anagram
    {
        int freq;
        char ch;
        int frequency1[10], frequency2[10];
        string character1, character2;
    } a;

    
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
        }                         // 0  1  2  3
        a.character1 += s1.at(i); // a  b  n  c
        a.frequency1[key] = cnt;  // 3  2  1  1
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
        }                         // 0  1  2  3
        a.character2 += s2.at(i); // a  b  n  c
        a.frequency2[key] = cnt;  // 3  2  1  1
        key++;
    }
    // CHECKING : IS STRINGS IS AN ANAGRAM OR NOT?
    {
        // SET THE STRINGSS IN ASCENDING ORDER
        for (int i = 0; i < a.character1.length(); i++)
        {
            for (int j = i + 1; j < a.character1.length(); j++)
            {
                if (a.character1.at(i) > a.character1.at(j))
                {
                    a.ch = a.character1.at(i);
                    a.freq = a.frequency1[i];
                    a.character1.at(i) = a.character1.at(j);
                    a.frequency1[i] = a.frequency1[j];
                    a.character1.at(j) = a.ch;
                    a.frequency1[j] = a.freq;
                }
            }
        }
        /*
        cout << s1.length() << endl;
        cout << s1 << endl;
        for (int i = 0; i < a.character1.length(); i++)
            cout << a.character1.at(i) << " - " << a.frequency1[i] << endl;
        cout << endl;
        */
        for (int i = 0; i < a.character2.length(); i++)
        {
            for (int j = i + 1; j < a.character1.length(); j++)
            {
                if (a.character2.at(i) > a.character2.at(j))
                {
                    a.ch = a.character2.at(i);
                    a.freq = a.frequency2[i];
                    a.character2.at(i) = a.character2.at(j);
                    a.frequency2[i] = a.frequency2[j];
                    a.character2.at(j) = a.ch;
                    a.frequency2[j] = a.freq;
                }
            }
        }
        /*
        cout << s2.length() << endl;
        cout << s2 << endl;
        for (int i = 0; i < a.character2.length(); i++)
            cout << a.character2.at(i) << " - " << a.frequency2[i] << endl;
        cout << endl;
        */
        for (int i = 0; i < a.character1.length() && a.character1.length() == a.character2.length(); i++)
        {
            if (a.character1.at(i) == a.character2.at(i) && a.frequency1[i] == a.frequency2[i])
                Catch++;
        }
        if (Catch == a.character1.length())
            cout << "Given Two Strings are Anagram!" << endl;
        else
            cout << "Given Two Strings are not Anagram!" << endl;
    }
    return 0;
}
/*
c1.at(i) = s1.at(i);
      0    a
      1    a
      2    b
      3    a
      4    b
      5    n
      6    c
*/
// cout << "Hello" << i+1 << endl;
// cout << "World" << endl;

// a.frequency1[s1.length()], a.frequency2[s2.length()];

// int frequency1[s1.length()], frequency2[s1.length()];
// s1.assign("aababnc");
// s1.assign("abcrccdrcbar");

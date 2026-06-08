#include <iostream>
#include <string>
#include <cctype>
#include <cassert>

using namespace std;

int strcmp_case_insensitive(string str1, string str2)
{
    int i = 0;

    while (i < str1.length() && i < str2.length())
    {
        char ch1 = tolower(str1[i]);
        char ch2 = tolower(str2[i]);

        if (ch1 < ch2)
        {
            return -1;
        }

        if (ch1 > ch2)
        {
            return 1;
        }

        i++;
    }

    if (str1.length() < str2.length())
    {
        return -1;
    }

    if (str1.length() > str2.length())
    {
        return 1;
    }

    return 0;
}

int main()
{
    assert(strcmp_case_insensitive("Hi", "hi") == 0);
    assert(strcmp_case_insensitive("Apple", "apple") == 0);
    assert(strcmp_case_insensitive("cat", "dog") < 0);
    assert(strcmp_case_insensitive("dog", "cat") > 0);
    assert(strcmp_case_insensitive("cat", "cats") < 0);
    assert(strcmp_case_insensitive("cats", "cat") > 0);
    assert(strcmp_case_insensitive("", "") == 0);
    assert(strcmp_case_insensitive("", "A") < 0);

    cout << "All tests passed!" << endl;

    cout << "\"String one\" vs \"string two\" = "
         << strcmp_case_insensitive("String one", "string two") << endl;

    cout << "\"String one\" vs \"string one\" = "
         << strcmp_case_insensitive("String one", "string one") << endl;

    cout << "\"String two\" vs \"string one\" = "
         << strcmp_case_insensitive("String two", "string one") << endl;

    return 0;
}


#pragma once

#include "clsDate.h"
#include "clsString.h"
#include <iostream>
#include <limits>
#include <string>

using namespace std;

class clsInputValidate
{
  public:
    // Check if Number is between From and To
    template <typename T> static bool IsNumberBetween(T Number, T From, T To)
    {
        return (Number >= From && Number <= To);
    }

    // Check if Date is between From and To
    static bool IsDateBetween(clsDate Date, clsDate From, clsDate To)
    {
        // Date >= From && Date <= To
        if ((clsDate::IsDate1AfterDate2(Date, From) || clsDate::IsDate1EqualDate2(Date, From)) &&

            (clsDate::IsDate1BeforeDate2(Date, To) || clsDate::IsDate1EqualDate2(Date, To)))
        {
            return true;
        }

        // Date >= To && Date <= From
        if ((clsDate::IsDate1AfterDate2(Date, To) || clsDate::IsDate1EqualDate2(Date, To)) &&

            (clsDate::IsDate1BeforeDate2(Date, From) || clsDate::IsDate1EqualDate2(Date, From)))
        {
            return true;
        }

        return false;
    }

    // Read Number (int, short, float, double...)
    template <typename T> static T ReadNumber(string ErrorMessage = "Invalid Number, Enter again\n")
    {
        T Number;

        while (!(cin >> Number))
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << ErrorMessage;
        }

        return Number;
    }

    // Read Number Between From and To
    template <typename T>
    static T ReadNumberBetween(T From, T To,
                               string ErrorMessage = "Number is not within range, Enter again:\n")
    {
        T Number = ReadNumber<T>();

        while (!IsNumberBetween(Number, From, To))
        {
            cout << ErrorMessage;
            Number = ReadNumber<T>();
        }

        return Number;
    }

    // Check if Date is valid
    static bool IsValideDate(clsDate Date)
    {
        return clsDate::IsValidDate(Date);
    }

    // Read String
    static string ReadString()
    {
        string S1 = "";

        getline(cin >> ws, S1);

        return S1;
    }
};

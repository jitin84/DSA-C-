
class Solution {
public:
    string below20[20] = {
        "", "One", "Two", "Three", "Four", "Five",
        "Six", "Seven", "Eight", "Nine", "Ten",
        "Eleven", "Twelve", "Thirteen", "Fourteen",
        "Fifteen", "Sixteen", "Seventeen", "Eighteen",
        "Nineteen"
    };

    string tens[10] = {
        "", "", "Twenty", "Thirty", "Forty",
        "Fifty", "Sixty", "Seventy", "Eighty", "Ninety"
    };

    string helper(int num) {
        if (num == 0)
            return "";

        if (num < 20)
            return below20[num] + " ";

        if (num < 100)
            return tens[num / 10] + " " + helper(num % 10);

        return below20[num / 100] + " Hundred " + helper(num % 100);
    }

    string numberToWords(int num) {
        if (num == 0)
            return "Zero";

        string result = "";

        string units[] = {
            "", "Thousand", "Million", "Billion"
        };

        int i = 0;

        while (num > 0) {
            int part = num % 1000;

            if (part != 0) {
                result = helper(part) + units[i] + " " + result;
            }

            num /= 1000;
            i++;
        }

        while (result.back() == ' ')
            result.pop_back();

        return result;
    }
};

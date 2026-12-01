class Solution
{
public:
    long long gcd(long long a, long long b)
    {
        while(b != 0)
        {
            long long temp = b;
            b = a % b;
            a = temp;
        }
        return a;
    }

    long long lcm(long long a, long long b)
    {
        return (a / gcd(a, b)) * b;
    }

    int nthUglyNumber(int n, int a, int b, int c)
    {
        long long lcmAB = lcm(a, b);
        long long lcmBC = lcm(b, c);
        long long lcmAC = lcm(a, c);
        long long lcmABC = lcm(lcmAB, c);

        long long low = 1, high = 2000000000LL;

        while(low < high)
        {
            long long mid = low + (high - low) / 2;

            long long count = mid/a + mid/b + mid/c
                            - mid/lcmAB - mid/lcmBC - mid/lcmAC
                            + mid/lcmABC;

            if(count < n)
                low = mid + 1;
            else
                high = mid;
        }

        return (int)low;
    }
};
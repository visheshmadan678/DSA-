class Solution {
public:
    long long maxWeight(vector<int>& pizzas) {
        sort(pizzas.begin(),pizzas.end());
        long long n = pizzas.size() / 4; // this represents the number of days 
        long long even_days = n / 2; long long odd_days = n - even_days, answer = 0, size = pizzas.size();

        long long i = size - 1;
        for(; odd_days > 0; i--){
            answer += pizzas[i];
            odd_days--;
        }

        i--;

        for(long long k = i; even_days > 0; k -= 2){
            answer += pizzas[k];
            even_days--;
        }

        return answer;
    }
};
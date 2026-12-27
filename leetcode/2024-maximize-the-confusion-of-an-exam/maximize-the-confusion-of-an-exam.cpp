class Solution {
private:
    int maxConsecutiveAnswersForK(string answerKey, int k, char test,
                              char otherTest) {
        int ans = 0;
        int n = answerKey.size();
        int cntr = 0;
        int start = 0, end = 0;
        while (end < n) {
            if (answerKey[end] == otherTest) {
                cntr++;
            }
            while(cntr > k){
                if(answerKey[start] == otherTest){
                   cntr--;
                }
                start++;
            }
            ans = max(ans, end - start + 1);
            end++;
        }
        return ans;
    }

public:
    int maxConsecutiveAnswers(string answerKey, int k) {
        return max(maxConsecutiveAnswersForK(answerKey, k, 'T', 'F'),
                   maxConsecutiveAnswersForK(answerKey, k, 'F', 'T'));
    }
};

class Solution {
public:
    bool canAliceWin(int n) {
        int missing = 55 - n;  // stones short of playing all ten moves
        int unplayed = lround(sqrt(2 * missing));  // smallest j 
        return unplayed % 2 == 1;  // 10 - unplayed moves were played: odd means Alice moved last
    }
};
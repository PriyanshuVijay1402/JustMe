#include<iostream>
#include<string>
class Solution {
public:
    int secondsBetweenTimes(string startTime, string endTime) {

            string h1=startTime.substr(0,2);
            string h2=endTime.substr(0,2);
            string m1=startTime.substr(3,2);
            string m2=endTime.substr(3,2);
            string s1=startTime.substr(6,2);
            string s2=endTime.substr(6,2);

            int hs=stoi(h1);
            int he=stoi(h2);
            int ms=stoi(m1);
            int me=stoi(m2);
            int ss=stoi(s1);
            int se=stoi(s2);

            int r1=he*60*60+me*60+se;
            int r2=hs*3600+ms*60+ss;
            int result= abs(r1-r2);
            return result;
    }
};
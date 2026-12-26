#ifndef Gambling_h
#define Gambling_h

class Match {
public:
    Match(string h, string aw, double w, double d, double l): 
        home(h), away(aw), win(w), draw(d), lose(l) { };
    Match() {};
    string home;
    string away;
    double win; // pay
    double draw; // pay
    double lose; // pay
    
    double get_wp() { return win_p; }
    double get_dp() { return draw_p; }
    double get_lp() { return lose_p; }
    void set_wp(double p) { win_p = p; }
    void set_dp(double p) { draw_p = p; }
    void set_lp(double p) { lose_p = p; }


    double w_bet = 0;
    double d_bet = 0;
    double l_bet = 0;
    double total_bet() { return w_bet+d_bet+l_bet; }
    
    double simulate(vector<int>&);
private:
    double win_p; // win probability
    double draw_p; // draw probability
    double lose_p; // lose probability
};


istream& operator>>(istream& is, Match& m);
ostream& operator<<(ostream& os, Match& m);

#endif

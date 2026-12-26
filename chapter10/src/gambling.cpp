#include "std_lib_facilities.h"
#include "gambling.h"

// returns the pay
// store the result into the vector, 1 - win, 2 - draw, 3 - lose
double Match::simulate(vector<int>& results) {
    double dice = std::rand() * 1.0 / RAND_MAX;
    double pay = 0;
    if (dice <= get_wp()) {
        results.push_back(1);
        pay = win * w_bet;
    } else if (dice <= get_wp() + get_dp()) {
        results.push_back(2);
        pay = draw * d_bet;
    } else {
        results.push_back(3);
        pay = lose * l_bet;
    }
    return pay;
}

istream& operator>>(istream& is, Match& m) {
    string h, a;
    double w, d, l;
    double hw, hd, hl; // home win, home draw, home lose
    is >> h >> a >> w >> d >> l >> hw >>  hd >>  hl;
    if (!is) {
        // error("Match input: incorrect format");
        return is;
    }

    m.home = h;
    m.away = a;
    m.win = w;
    m.draw = d;
    m.lose = l;

    double total = hw+hd+hl;
    m.set_wp((hw*1.0)/total);
    m.set_dp((hd*1.0)/total);
    m.set_lp((hl*1.0)/total);

    return is;
}

ostream& operator<<(ostream& os, Match& m) {
    os << m.home << " vs " << m.away << endl;
    os << "win: " << m.win << ", draw: " << m.draw << ", lose: " << m.lose << endl;
    os << "win p: " << m.get_wp() << endl;
    os << "draw p: " << m.get_dp() << endl ;
    os << "lose p: " << m.get_lp() << endl;
    os << "sum : " << m.get_wp() + m.get_dp() + m.get_lp() << endl;
    return os;
}

/**
 * Gambling simulations.
 * Giving two teams, and their winning odds. Run the following simulations.
 *
 * 1) average bet: return is negative
 * 2) only the highest pay
 * 3) only draw
 * 4) brute-force
 */

int initialise(Match& m) {
    cin >> m;
    if (!cin) return 1;
    return 0;
}

void run_simulations(Match &m, int times, string sim_name) {
    vector<int> results;
    double bet = 0;
    double pay = 0;
    for (int i = 0; i < times; i++) {
        bet += m.total_bet();
        pay += m.simulate(results);
    }

    int win = 0, draw = 0, lose = 0;
    for (auto r : results) {
        switch (r) {
            case 1: 
                win ++;
                break;
            case 2:
                draw++;
                break;
            case 3:
                lose++;
                break;
        }
    }
    cout << "simulating...using " << sim_name << endl ;
    cout << "average bet: " << bet / times << endl;
    cout << "average pay: " << pay / times << endl;
    cout << "return : " << pay / bet << endl;
    cout << "win probability: " << win*1.0 / results.size() << endl;
    cout << "draw probability: " << draw*1.0 / results.size() << endl;
    cout << "lose probability: " << lose*1.0 / results.size() << endl;
    cout << "end simulation. \n\n";
}

void highest_two_bet(Match &m, int times = 100) {
    double total = 300;
    m.w_bet = 0;
    m.d_bet = total/2;
    m.l_bet = total/2;
    run_simulations(m, times, "highest two bets");
}

void average_bet(Match &m, int times = 100) {
    double total = 300;
    m.w_bet = total/3;
    m.d_bet = total/3;
    m.l_bet = total/3;
    run_simulations(m, times, "average bet");
}

void draw_bet(Match& m, int times) {
    double total = 300;
    m.w_bet = 0/3;
    m.d_bet = total;
    m.l_bet = 0/3;
    run_simulations(m, times, "draw bet");
}

void brute(Match& m) {
    int size = 2000;
    int total_bet = 100;
    double max_return = 0;
    int step = 5;
    int w_bet = 0, d_bet = 0, l_bet = 0;
    for (int w = 0; w <= total_bet; w += step) {
        for (int d = 0; d <= total_bet-w; d += step) {
            int l = total_bet - w - d;
            m.w_bet = w;
            m.d_bet = d;
            m.l_bet = l;
            vector<int> results;
            double bet = 0;
            double pay = 0;
            for (int i = 0; i < size; i++) {
                bet += m.total_bet();
                pay += m.simulate(results);
            }
            if (pay / bet > max_return) {
                max_return = pay / bet;
                w_bet = w;
                d_bet = d;
                l_bet = l;
            }
            /**
            cout << "(w,d,l) = " << w << "," << d << "," << l;
            cout << ". bet=" << bet / size << ", pay= " << pay / size << endl;
            */
        }
    }
    cout << "brute force..............." << endl;
    cout << "best return is: " << max_return << endl;
    cout << "win bet: " << w_bet << endl;
    cout << "draw bet: " << d_bet << endl;
    cout << "lost bet: " << l_bet << endl;
}

void simulate_match(Match& m) {
    cout << "\n****************************************\n";
    cout << m << endl;
    int size = 10000;
    average_bet(m, size);
    highest_two_bet(m,  size);
    draw_bet(m, size);
    brute(m);
    cout << "****************************************\n\n";
}

int main() {
    std::srand(std::time({}));
    while (true) {
        Match m;
        int result = initialise(m);
        if (result != 0) {
            break;
        }
        simulate_match(m);
    }
    return 0;
}

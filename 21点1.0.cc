#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <ctime>
#include <cstdlib>
#include <map>
#include <random>
#include <iomanip>

using namespace std;

// 随机数生成器
mt19937 rng(static_cast<unsigned>(time(0)));

// 猫娘角色类
class NekoCharacter {
public:
    string name;
    vector<string> dealArt;
    vector<string> hitArt;
    vector<string> standArt;
    vector<string> winArt;
    vector<string> loseArt;
    vector<string> blackjackArt;
    vector<string> bustArt;
    vector<string> pushArt;
    vector<string> hintArt;
    vector<string> feedArt;
    vector<string> teaseArt;
    
    // 角色特有语气
    string getDealMessage() {
        vector<string> messages = {
            "发牌喵~主人要加油哦！",
            "喵呜~牌已经发好啦！",
            "主人，牌发好了，开始游戏吧~",
            "发牌完成喵！主人要小心庄家的暗牌哦~"
        };
        uniform_int_distribution<int> dist(0, messages.size() - 1);
        return messages[dist(rng)];
    }
    
    string getWinMessage() {
        vector<string> messages = {
            "喵哈哈~主人赢啦！好厉害！",
            "主人太棒了喵！赢钱啦~",
            "喵呜~主人赢得好轻松呢！",
            "主人运气真好喵！继续加油~"
        };
        uniform_int_distribution<int> dist(0, messages.size() - 1);
        return messages[dist(rng)];
    }
    
    string getLoseMessage() {
        vector<string> messages = {
            "喵...主人别灰心，下次会赢的！",
            "主人运气不太好喵~再来一局吧？",
            "喵呜~庄家太狡猾了！",
            "没关系喵，主人下次一定能赢回来！"
        };
        uniform_int_distribution<int> dist(0, messages.size() - 1);
        return messages[dist(rng)];
    }
    
    string getBlackjackMessage() {
        vector<string> messages = {
            "哇喵！主人拿到黑杰克啦！太厉害了！",
            "喵哈哈~黑杰克！主人运气爆棚！",
            "天呐喵！主人直接拿到21点！",
            "黑杰克喵！主人太强啦！"
        };
        uniform_int_distribution<int> dist(0, messages.size() - 1);
        return messages[dist(rng)];
    }
};

// 猫娘角色集合
map<string, NekoCharacter> nekoCharacters;

// 初始化角色
void initializeCharacters() {
    // 巧克力（活泼开朗）
    NekoCharacter choco;
    choco.name = "巧克力";
    choco.dealArt = {
        "  /\\_/\\  ",
        " (^◕ᴥ◕^) ",
        " 发牌啦喵~ ",
        " /     \\ ",
        "(  ♠ ♥  )",
        " \\_____/ "
    };
    choco.hitArt = {
        "  /\\_/\\  ",
        " (⊙▽⊙) ",
        " 主人要牌喵~ ",
        " > ^ <   ",
        " /     \\ ",
        " \\_____/ "
    };
    choco.standArt = {
        "  /\\_/\\  ",
        " (•̀ᴗ•́)و ",
        " 主人停牌喵~ ",
        " > ^ <   ",
        " /     \\ ",
        " \\_____/ "
    };
    choco.winArt = {
        "  /\\_/\\  ",
        " (=^･ω･^=)",
        " 赢啦喵~好开心！",
        " > ^ <   ",
        " /     \\ ",
        " \\_____/ "
    };
    choco.loseArt = {
        "  /\\_/\\  ",
        " (╥﹏╥) ",
        " 输掉了喵...",
        " > ^ <   ",
        " /     \\ ",
        " \\_____/ "
    };
    choco.blackjackArt = {
        "  /\\_/\\  ",
        " (✧ω✧) ",
        " 黑杰克喵！太棒啦！",
        " > ^ <   ",
        " /     \\ ",
        " \\_____/ "
    };
    choco.bustArt = {
        "  /\\_/\\  ",
        " (⊙﹏⊙) ",
        " 爆牌了喵...",
        " > ^ <   ",
        " /     \\ ",
        " \\_____/ "
    };
    choco.pushArt = {
        "  /\\_/\\  ",
        " (•_•) ",
        " 平局喵~不输不赢",
        " > ^ <   ",
        " /     \\ ",
        " \\_____/ "
    };
    choco.hintArt = {
        "  /\\_/\\  ",
        " (｡◕‿◕｡)",
        " 提示喵：庄家暗牌是...",
        " > ^ <   ",
        " /     \\ ",
        " \\_____/ "
    };
    choco.feedArt = {
        "  /\\_/\\  ",
        " (^◕ᴥ◕^) ",
        " 谢谢主人的小鱼干喵~",
        " > ^ <   ",
        " /     \\ ",
        " \\_____/ "
    };
    choco.teaseArt = {
        "  /\\_/\\  ",
        " (=^･ω･^=)",
        " 主人好坏喵~",
        " > ^ <   ",
        " /     \\ ",
        " \\_____/ "
    };
    nekoCharacters["choco"] = choco;
    
    // 香草（文静温柔）
    NekoCharacter vanilla;
    vanilla.name = "香草";
    vanilla.dealArt = {
        "    /\\_/\\    ",
        "   ( •.• )   ",
        "   发牌啦喵~   ",
        "   > ^ < ฅ   ",
        "  /       \\ ",
        "  \\_______/ "
    };
    vanilla.hitArt = {
        "    /\\_/\\    ",
        "   (´･ω･`)   ",
        "   主人要牌喵~   ",
        "   > ^ < ฅ   ",
        "  /       \\ ",
        "  \\_______/ "
    };
    vanilla.standArt = {
        "    /\\_/\\    ",
        "   (•̀ᴗ•́)و    ",
        "   主人停牌喵~   ",
        "   > ^ < ฅ   ",
        "  /       \\ ",
        "  \\_______/ "
    };
    vanilla.winArt = {
        "    /\\_/\\    ",
        "   (^◕ᴥ◕^)   ",
        "   赢啦喵~好开心   ",
        "   > ^ < ฅ   ",
        "  /       \\ ",
        "  \\_______/ "
    };
    vanilla.loseArt = {
        "    /\\_/\\    ",
        "   (╥﹏╥)    ",
        "   输掉了喵...   ",
        "   > ^ < ฅ   ",
        "  /       \\ ",
        "  \\_______/ "
    };
    vanilla.blackjackArt = {
        "    /\\_/\\    ",
        "   (✧ω✧)    ",
        "   黑杰克喵！   ",
        "   > ^ < ฅ   ",
        "  /       \\ ",
        "  \\_______/ "
    };
    vanilla.bustArt = {
        "    /\\_/\\    ",
        "   (⊙﹏⊙)    ",
        "   爆牌了喵...   ",
        "   > ^ < ฅ   ",
        "  /       \\ ",
        "  \\_______/ "
    };
    vanilla.pushArt = {
        "    /\\_/\\    ",
        "   (•_•)     ",
        "   平局喵~    ",
        "   > ^ < ฅ   ",
        "  /       \\ ",
        "  \\_______/ "
    };
    vanilla.hintArt = {
        "    /\\_/\\    ",
        "   (｡◕‿◕｡)   ",
        "   提示喵：庄家暗牌是...",
        "   > ^ < ฅ   ",
        "  /       \\ ",
        "  \\_______/ "
    };
    vanilla.feedArt = {
        "    /\\_/\\    ",
        "   (´･ω･`)   ",
        "   谢谢主人的小鱼干~",
        "   > ^ < ฅ   ",
        "  /       \\ ",
        "  \\_______/ "
    };
    vanilla.teaseArt = {
        "    /\\_/\\    ",
        "   (⁄ ⁄>⁄ω⁄<⁄ ⁄)",
        "   主人请不要这样...",
        "   > ^ < ฅ   ",
        "  /       \\ ",
        "  \\_______/ "
    };
    nekoCharacters["vanilla"] = vanilla;
    
    // 红豆（傲娇）
    NekoCharacter azuki;
    azuki.name = "红豆";
    azuki.dealArt = {
        "    /\\_/\\    ",
        "   (｀Д´)    ",
        "   发牌了！快下注！",
        "   > ^ < ฅ   ",
        "  /       \\ ",
        "  \\_______/ "
    };
    azuki.hitArt = {
        "    /\\_/\\    ",
        "   (｀ε´)    ",
        "   还要牌？随便你！",
        "   > ^ < ฅ   ",
        "  /       \\ ",
        "  \\_______/ "
    };
    azuki.standArt = {
        "    /\\_/\\    ",
        "   (¬_¬)     ",
        "   停牌？胆小鬼！",
        "   > ^ < ฅ   ",
        "  /       \\ ",
        "  \\_______/ "
    };
    azuki.winArt = {
        "    /\\_/\\    ",
        "   (｀ω´)    ",
        "   哼，算你运气好！",
        "   > ^ < ฅ   ",
        "  /       \\ ",
        "  \\_______/ "
    };
    azuki.loseArt = {
        "    /\\_/\\    ",
        "   (╬ Ò﹏Ó)  ",
        "   笨蛋主人！输了吧！",
        "   > ^ < ฅ   ",
        "  /       \\ ",
        "  \\_______/ "
    };
    azuki.blackjackArt = {
        "    /\\_/\\    ",
        "   (✧▽✧)    ",
        "   黑杰克！我...我才没高兴呢！",
        "   > ^ < ฅ   ",
        "  /       \\ ",
        "  \\_______/ "
    };
    azuki.bustArt = {
        "    /\\_/\\    ",
        "   (╬◣д◢)   ",
        "   爆牌了！都怪你！",
        "   > ^ < ฅ   ",
        "  /       \\ ",
        "  \\_______/ "
    };
    azuki.pushArt = {
        "    /\\_/\\    ",
        "   (-_-)     ",
        "   平局...真没意思",
        "   > ^ < ฅ   ",
        "  /       \\ ",
        "  \\_______/ "
    };
    azuki.hintArt = {
        "    /\\_/\\    ",
        "   (｀ε´)    ",
        "   才不是想帮你呢！庄家暗牌是...",
        "   > ^ < ฅ   ",
        "  /       \\ ",
        "  \\_______/ "
    };
    azuki.feedArt = {
        "    /\\_/\\    ",
        "   (｀ε´)    ",
        "   我才不是想吃小鱼干呢！",
        "   > ^ < ฅ   ",
        "  /       \\ ",
        "  \\_______/ "
    };
    azuki.teaseArt = {
        "    /\\_/\\    ",
        "   (╬ Ò﹏Ó)  ",
        "   别碰我！",
        "   > ^ < ฅ   ",
        "  /       \\ ",
        "  \\_______/ "
    };
    nekoCharacters["azuki"] = azuki;
}

// 显示ASCII艺术
void displayArt(const vector<string>& art) {
    for (const auto& line : art) {
        cout << line << endl;
    }
    cout << endl;
}

// 扑克牌类
class Card {
public:
    enum Suit { HEARTS, DIAMONDS, CLUBS, SPADES };
    enum Rank { ACE = 1, TWO, THREE, FOUR, FIVE, SIX, SEVEN, EIGHT, NINE, TEN, JACK, QUEEN, KING };

    Suit suit;
    Rank rank;
    bool faceUp;

    Card(Suit s, Rank r) : suit(s), rank(r), faceUp(true) {}

    int value() const {
        if (rank >= JACK && rank <= KING) return 10;
        return rank;
    }

    string toString() const {
        if (!faceUp) return "[?]";

        string suitStr;
        switch (suit) {
            case HEARTS: suitStr = "♥"; break;
            case DIAMONDS: suitStr = "♦"; break;
            case CLUBS: suitStr = "♣"; break;
            case SPADES: suitStr = "♠"; break;
        }

        string rankStr;
        switch (rank) {
            case ACE: rankStr = "A"; break;
            case JACK: rankStr = "J"; break;
            case QUEEN: rankStr = "Q"; break;
            case KING: rankStr = "K"; break;
            default: rankStr = to_string(rank); break;
        }

        return "[" + rankStr + suitStr + "]";
    }
};

// 牌堆类
class Deck {
private:
    vector<Card> cards;
    int currentIndex;

public:
    Deck(int numDecks = 6) {
        for (int d = 0; d < numDecks; d++) {
            for (int s = Card::HEARTS; s <= Card::SPADES; s++) {
                for (int r = Card::ACE; r <= Card::KING; r++) {
                    cards.push_back(Card(static_cast<Card::Suit>(s), static_cast<Card::Rank>(r)));
                }
            }
        }
        shuffle();
    }

    void shuffle() {
        // 修复shuffle函数调用
        std::shuffle(cards.begin(), cards.end(), rng);
        currentIndex = 0;
    }

    Card dealCard() {
        if (currentIndex >= cards.size()) {
            shuffle();
        }
        return cards[currentIndex++];
    }
};

// 玩家手牌类
class Hand {
private:
    vector<Card> cards;

public:
    void addCard(Card card) {
        cards.push_back(card);
    }

    void clear() {
        cards.clear();
    }

    int value() const {
        int value = 0;
        int aces = 0;

        for (const auto& card : cards) {
            if (card.rank == Card::ACE) {
                aces++;
            }
            value += card.value();
        }

        // 处理Ace的1或11
        while (value > 21 && aces > 0) {
            value -= 10;
            aces--;
        }

        return value;
    }

    bool isBlackjack() const {
        return cards.size() == 2 && value() == 21;
    }

    bool isBusted() const {
        return value() > 21;
    }

    void flipFirstCard() {
        if (!cards.empty()) {
            cards[0].faceUp = !cards[0].faceUp;
        }
    }

    string toString(bool hideFirstCard = false) const {
        string result;
        for (size_t i = 0; i < cards.size(); i++) {
            if (i == 0 && hideFirstCard) {
                result += "[?] ";
            } else {
                result += cards[i].toString() + " ";
            }
        }
        return result + "(" + to_string(value()) + ")";
    }
};

// 显示游戏帮助
void showHelp() {
    cout << "\n===== 21点游戏帮助喵~ =====" << endl;
    cout << "1. 游戏目标：使手牌点数接近21点但不爆牌" << endl;
    cout << "2. 牌值：A=1或11，J/Q/K=10，其他牌=牌面值" << endl;
    cout << "3. 黑杰克：首两张牌为A+10点牌，赔率1.5倍" << endl;
    cout << "4. 庄家规则：必须拿牌直到17点或以上" << endl;
    cout << "5. 游戏选项：" << endl;
    cout << "   - hit: 要牌" << endl;
    cout << "   - stand: 停牌" << endl;
    cout << "   - double: 加倍下注（仅首轮）" << endl;
    cout << "6. 小鱼干系统：" << endl;
    cout << "   - 1小鱼干 = 1000筹码" << endl;
    cout << "   - 初始有三条小鱼干" << endl;
    cout << "   - 可以投喂小鱼干换取好运" << endl;
    cout << "7. 特殊命令：" << endl;
    cout << "   - hint: 获得提示（消耗一条小鱼干）" << endl;
    cout << "   - feed: 投喂小鱼干" << endl;
    cout << "   - tease: 逗猫（有10%的机会获得提示）" << endl;
    cout << "8. 输入 'quit' 可以随时退出游戏" << endl;
    cout << "===========================\n" << endl;
}

// 显示游戏规则说明
void showRules() {
    cout << "\n===== 21点游戏规则说明喵~ =====" << endl;
    cout << "1. 游戏目标：使手牌点数接近21点但不爆牌" << endl;
    cout << "2. 牌值计算：" << endl;
    cout << "   - 2-10：牌面值" << endl;
    cout << "   - J/Q/K：10点" << endl;
    cout << "   - A：1点或11点（自动选择最优值）" << endl;
    cout << "3. 黑杰克：首两张牌为A+10点牌，赔率1.5倍" << endl;
    cout << "4. 庄家规则：必须拿牌直到17点或以上" << endl;
    cout << "5. 玩家选项：" << endl;
    cout << "   - 要牌(hit)：获得一张新牌" << endl;
    cout << "   - 停牌(stand)：不再要牌" << endl;
    cout << "   - 加倍(double)：双倍下注，只拿一张牌" << endl;
    cout << "6. 小鱼干系统：" << endl;
    cout << "   - 1小鱼干 = 1000筹码" << endl;
    cout << "   - 初始有三条小鱼干" << endl;
    cout << "   - 可以兑换小鱼干获取筹码" << endl;
    cout << "   - 投喂小鱼干可以增加猫娘好感度" << endl;
    cout << "7. 特殊互动：" << endl;
    cout << "   - 提示(hint)：查看庄家暗牌（消耗小鱼干）" << endl;
    cout << "   - 逗猫(tease)：有几率获得免费提示" << endl;
    cout << "===============================\n" << endl;
}

// 主游戏函数
void playBlackjack(NekoCharacter& character, long long& fishTreats, long long& chips) {
    Deck deck;
    Hand playerHand;
    Hand dealerHand;
    
    // 下注
    long long bet = 0;
    cout << character.name << ": 主人当前筹码: " << chips << endl;
    cout << character.name << ": 请输入下注金额喵~: ";
    cin >> bet;
    
    if (bet <= 0 || bet > chips) {
        cout << character.name << ": 喵~下注金额无效啦！" << endl;
        return;
    }
    
    chips -= bet;
    
    // 发牌
    playerHand.addCard(deck.dealCard());
    dealerHand.addCard(deck.dealCard());
    playerHand.addCard(deck.dealCard());
    dealerHand.addCard(deck.dealCard());
    dealerHand.flipFirstCard(); // 庄家第一张牌暗牌
    
    displayArt(character.dealArt);
    cout << character.name << ": " << character.getDealMessage() << endl;
    cout << "庄家: " << dealerHand.toString(true) << endl;
    cout << "主人: " << playerHand.toString() << endl;
    
    // 检查黑杰克
    if (playerHand.isBlackjack()) {
        displayArt(character.blackjackArt);
        cout << character.name << ": " << character.getBlackjackMessage() << endl;
        
        // 庄家检查黑杰克
        dealerHand.flipFirstCard();
        cout << "庄家: " << dealerHand.toString() << endl;
        
        if (dealerHand.isBlackjack()) {
            cout << character.name << ": 庄家也有黑杰克喵~平局！" << endl;
            chips += bet; // 返还赌注
            displayArt(character.pushArt);
        } else {
            long long winnings = bet * 1.5;
            cout << character.name << ": 主人赢得 " << winnings << " 筹码喵！" << endl;
            chips += bet + winnings;
            displayArt(character.winArt);
        }
        return;
    }
    
    // 玩家回合
    bool playerBusted = false;
    bool doubledDown = false;
    int teaseCount = 0;
    bool teaseHintAvailable = false;
    
    while (true) {
        cout << "\n[" << character.name << "] 主人请选择喵~ (hit/stand/double/hint/feed/tease): ";
        string choice;
        cin >> choice;
        
        if (choice == "quit") {
            cout << character.name << ": 主人要退出游戏喵？人家会想你的..." << endl;
            chips += bet; // 返还赌注
            return;
        }
        
        if (choice == "help") {
            showHelp();
            continue;
        }
        
        if (choice == "hint") {
            if (fishTreats > 0) {
                fishTreats--;
                dealerHand.flipFirstCard();
                displayArt(character.hintArt);
                cout << character.name << ": 提示喵：庄家暗牌是 " << dealerHand.toString().substr(0, 5) << endl;
                dealerHand.flipFirstCard();
                cout << "剩余小鱼干: " << fishTreats << " 条" << endl;
                continue;
            } else {
                cout << character.name << ": 喵~没有小鱼干了，不能使用提示啦！" << endl;
                continue;
            }
        }
        
        if (choice == "feed") {
            if (fishTreats > 0) {
                fishTreats--;
                displayArt(character.feedArt);
                cout << character.name << ": 谢谢主人的小鱼干喵~好开心！" << endl;
                cout << "剩余小鱼干: " << fishTreats << " 条" << endl;
                continue;
            } else {
                cout << character.name << ": 喵~没有小鱼干了，不能投喂啦！" << endl;
                continue;
            }
        }
        
        if (choice == "tease") {
            teaseCount++;
            displayArt(character.teaseArt);
            
            // 10%几率获得提示，或者每三次必定获得提示
            uniform_int_distribution<int> teaseDist(1, 100);
            if (teaseDist(rng) <= 10 || teaseCount % 3 == 0) {
                teaseHintAvailable = true;
                cout << character.name << ": 喵呜~主人好坏！不过人家可以给你一点提示哦~" << endl;
            } else {
                cout << character.name << ": 喵！不要逗人家啦！" << endl;
            }
            continue;
        }
        
        if (choice == "double" && playerHand.value() >= 9 && playerHand.value() <= 11 && !doubledDown) {
            // 加倍下注
            if (bet * 2 > chips) {
                cout << character.name << ": 喵~筹码不够加倍啦！" << endl;
                continue;
            }
            
            chips -= bet;
            bet *= 2;
            doubledDown = true;
            cout << character.name << ": 主人加倍下注喵！总赌注: " << bet << endl;
            
            // 只发一张牌
            playerHand.addCard(deck.dealCard());
            cout << "主人: " << playerHand.toString() << endl;
            
            if (playerHand.isBusted()) {
                displayArt(character.bustArt);
                cout << character.name << ": " << character.getLoseMessage() << endl;
                playerBusted = true;
            }
            break;
        }
        
        if (choice == "hit") {
            displayArt(character.hitArt);
            playerHand.addCard(deck.dealCard());
            cout << "主人: " << playerHand.toString() << endl;
            
            if (playerHand.isBusted()) {
                displayArt(character.bustArt);
                cout << character.name << ": " << character.getLoseMessage() << endl;
                playerBusted = true;
                break;
            }
        } else if (choice == "stand") {
            displayArt(character.standArt);
            break;
        } else {
            cout << character.name << ": 喵~无效的选择啦！" << endl;
        }
        
        // 提供提示
        if (teaseHintAvailable) {
            if (dealerHand.value() < 17) {
                cout << character.name << ": 提示喵：庄家可能需要继续拿牌哦~" << endl;
            } else {
                cout << character.name << ": 提示喵：庄家可能已经停牌啦~" << endl;
            }
            teaseHintAvailable = false;
        }
    }
    
    if (playerBusted) {
        cout << character.name << ": 主人爆牌了喵~输掉 " << bet << " 筹码" << endl;
        displayArt(character.loseArt);
        return;
    }
    
    // 庄家回合
    dealerHand.flipFirstCard();
    cout << "\n庄家: " << dealerHand.toString() << endl;
    
    while (dealerHand.value() < 17) {
        dealerHand.addCard(deck.dealCard());
        cout << "庄家拿牌: " << dealerHand.toString() << endl;
    }
    
    // 结算
    if (dealerHand.isBusted()) {
        cout << character.name << ": 庄家爆牌啦！主人赢了喵！" << endl;
        chips += bet * 2;
        displayArt(character.winArt);
        cout << character.name << ": " << character.getWinMessage() << endl;
    } else if (dealerHand.value() > playerHand.value()) {
        cout << character.name << ": 庄家赢了喵..." << endl;
        displayArt(character.loseArt);
        cout << character.name << ": " << character.getLoseMessage() << endl;
    } else if (dealerHand.value() < playerHand.value()) {
        cout << character.name << ": 主人赢了喵！" << endl;
        chips += bet * 2;
        displayArt(character.winArt);
        cout << character.name << ": " << character.getWinMessage() << endl;
    } else {
        cout << character.name << ": 平局喵~赌注返还" << endl;
        chips += bet;
        displayArt(character.pushArt);
    }
}

int main() {
    initializeCharacters();
    bool playAgain = true;
    string currentCharacter = "choco";
    long long fishTreats = 3; // 初始小鱼干
    long long chips = 0;      // 初始筹码
    
    cout << "欢迎来到猫娘21点游戏喵~\n" << endl;
    displayArt(nekoCharacters["choco"].dealArt);
    
    // 角色选择
    cout << "===== 请选择今天要陪哪只猫娘玩21点游戏喵~ =====" << endl;
    cout << "1. 巧克力 (活泼开朗) (^◕ᴥ◕^)" << endl;
    cout << "2. 香草 (文静温柔) (´･ω･`)" << endl;
    cout << "3. 红豆 (傲娇) (｀ε´)" << endl;
    cout << "===========================================" << endl;
    cout << "请选择喵~ (1-3): ";
    
    int charChoice;
    cin >> charChoice;
    
    if (charChoice == 1) {
        currentCharacter = "choco";
        cout << "\n巧克力: 喵哈~主人选我啦！今天要好好陪人家玩哦！" << endl;
    } else if (charChoice == 2) {
        currentCharacter = "vanilla";
        cout << "\n香草: 喵...主人选择了我吗？我会努力的..." << endl;
    } else if (charChoice == 3) {
        currentCharacter = "azuki";
        cout << "\n红豆: 哼！既然主人选了我，那就勉为其难陪你玩吧！" << endl;
    } else {
        cout << "喵~无效的选择，默认选择巧克力喵~" << endl;
        currentCharacter = "choco";
    }
    
    // 小鱼干兑换筹码
    if (fishTreats > 0) {
        cout << "\n" << nekoCharacters[currentCharacter].name 
             << ": 主人有 " << fishTreats << " 条小鱼干，可以兑换筹码喵~" << endl;
        cout << "1条小鱼干 = 1000筹码" << endl;
        cout << "要兑换多少小鱼干喵？(0-" << fishTreats << "): ";
        
        long long exchange;
        cin >> exchange;
        
        if (exchange > 0 && exchange <= fishTreats) {
            fishTreats -= exchange;
            chips += exchange * 1000;
            cout << nekoCharacters[currentCharacter].name << ": 兑换成功喵！获得 " 
                 << exchange * 1000 << " 筹码！" << endl;
        } else {
            cout << nekoCharacters[currentCharacter].name << ": 喵~兑换失败啦！" << endl;
        }
    }
    
    while (playAgain) {
        cout << "\n===== 主菜单喵~ =====" << endl;
        cout << "1. 开始新游戏" << endl;
        cout << "2. 兑换小鱼干" << endl;
        cout << "3. 查看游戏规则说明" << endl;  // 新增选项
        cout << "4. 查看游戏帮助" << endl;
        cout << "5. 重新选择猫娘" << endl;
        cout << "6. 退出游戏" << endl;
        cout << "=====================" << endl;
        cout << "主人当前筹码: " << chips << endl;
        cout << "主人当前小鱼干: " << fishTreats << endl;
        cout << "请选择喵~: ";
        
        int choice;
        cin >> choice;
        
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "喵~要输入数字啦主人！" << endl;
            continue;
        }
        
        switch (choice) {
            case 1: // 开始游戏
                if (chips > 0) {
                    playBlackjack(nekoCharacters[currentCharacter], fishTreats, chips);
                } else {
                    cout << nekoCharacters[currentCharacter].name << ": 喵~没有筹码啦！请先兑换小鱼干喵~" << endl;
                }
                break;
                
            case 2: // 兑换小鱼干
                if (fishTreats > 0) {
                    cout << "\n" << nekoCharacters[currentCharacter].name 
                         << ": 主人有 " << fishTreats << " 条小鱼干，可以兑换筹码喵~" << endl;
                    cout << "1条小鱼干 = 1000筹码" << endl;
                    cout << "要兑换多少小鱼干喵？(0-" << fishTreats << "): ";
                    
                    long long exchange;
                    cin >> exchange;
                    
                    if (exchange > 0 && exchange <= fishTreats) {
                        fishTreats -= exchange;
                        chips += exchange * 1000;
                        cout << nekoCharacters[currentCharacter].name << ": 兑换成功喵！获得 " 
                             << exchange * 1000 << " 筹码！" << endl;
                    } else {
                        cout << nekoCharacters[currentCharacter].name << ": 喵~兑换失败啦！" << endl;
                    }
                } else {
                    cout << nekoCharacters[currentCharacter].name << ": 喵~没有小鱼干可以兑换啦！" << endl;
                }
                continue;
                
            case 3: // 查看游戏规则说明
                showRules();
                continue;
                
            case 4: // 查看游戏帮助
                showHelp();
                continue;
                
            case 5: // 重新选择猫娘
                cout << "===== 请选择今天要陪哪只猫娘玩21点游戏喵~ =====" << endl;
                cout << "1. 巧克力 (活泼开朗) (^◕ᴥ◕^)" << endl;
                cout << "2. 香草 (文静温柔) (´･ω･`)" << endl;
                cout << "3. 红豆 (傲娇) (｀ε´)" << endl;
                cout << "===========================================" << endl;
                cout << "请选择喵~ (1-3): ";
                
                cin >> charChoice;
                
                if (charChoice == 1) {
                    currentCharacter = "choco";
                    cout << "\n巧克力: 喵哈~主人又选我啦！今天也要好好玩哦！" << endl;
                } else if (charChoice == 2) {
                    currentCharacter = "vanilla";
                    cout << "\n香草: 喵...主人又选择了我吗？我会继续努力的..." << endl;
                } else if (charChoice == 3) {
                    currentCharacter = "azuki";
                    cout << "\n红豆: 哼！既然主人又选了我，那就再陪你玩一次吧！" << endl;
                } else {
                    cout << "喵~无效的选择，保持当前猫娘喵~" << endl;
                }
                continue;
                
            case 6: // 退出游戏
                playAgain = false;
                displayArt(nekoCharacters[currentCharacter].winArt);
                cout << nekoCharacters[currentCharacter].name << ": 谢谢主人陪人家玩喵~再见啦！" << endl;
                cout << "最终筹码: " << chips << endl;
                cout << "剩余小鱼干: " << fishTreats << endl;
                break;
                
            default:
                cout << "喵~无效的选择啦！请重新选择喵~" << endl;
                continue;
        }
        
        if (choice != 6 && playAgain) {
            if (chips == 0 && fishTreats == 0) {
                cout << nekoCharacters[currentCharacter].name << ": 喵~主人没有筹码和小鱼干了，游戏结束喵~" << endl;
                playAgain = false;
                continue;
            }
            
            cout << "\n主人想做什么喵？" << endl;
            cout << "1. 再玩一局" << endl;
            cout << "2. 返回主菜单" << endl;
            cout << "3. 退出游戏" << endl;
            cout << "请选择喵~: ";
            
            int option;
            cin >> option;
            
            if (option == 3) {
                playAgain = false;
                displayArt(nekoCharacters[currentCharacter].winArt);
                cout << nekoCharacters[currentCharacter].name << ": 谢谢主人陪人家玩喵~再见啦！" << endl;
                cout << "最终筹码: " << chips << endl;
                cout << "剩余小鱼干: " << fishTreats << endl;
            } else if (option == 2) {
                continue;
            }
        }
    }
    
    return 0;
}

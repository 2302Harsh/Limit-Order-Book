#pragma once

#include "TradeInfo.h"

class Trade{
private:
    TradeInfo bidTrade_;
    TradeInfo askTrade_;
public:
    Trade(const TradeInfo& bidTrade, const TradeInfo& askTrade){
        this->askTrade_ = askTrade;
        this->bidTrade_ = bidTrade;
    }

    TradeInfo GetBidTrade() const {return bidTrade_;}
    TradeInfo GetAskTrade() const {return askTrade_;}
};

using Trades = std::vector<Trade>;
#pragma once

#include "LevelInfo.h"

using LevelInfos = std::vector<LevelInfo>;

class OrderbookLevelInfos{
private:
    LevelInfos bids_;
    LevelInfos ask_;

public:
    OrderbookLevelInfos(const LevelInfos& bids, const LevelInfos& asks){
        this->ask_ = asks;
        this->bids_ = bids;
    }

    const LevelInfos& GetBids() const {return bids_;}
    const LevelInfos& GetAsks() const{return ask_;}
};
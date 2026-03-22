#pragma once

#include <iostream>
#include <list>
#include <exception>
#include <format>
#include <stdexcept>

#include "OrderType.h"
#include "Side.h"
#include "Usings.h"
#include "Constants.h"

class Order{

private:
    OrderType orderType_;
    OrderId orderId_;
    Quantity initialQuatity_;
    Quantity remainingQuantity_;
    Price price_;
    Side side_;

public:
    Order(OrderType orderType, OrderId orderId, Side side, Price price, Quantity quantity){
        this->orderType_ = orderType;
        this->orderId_ = orderId;
        this->price_ = price;
        this->side_ = side;
        this->initialQuatity_ = quantity;
        this->remainingQuantity_ = quantity;
    }

    

    OrderId GetOrderId() const {return orderId_;}
    Side GetSide() const {return side_;}
    Price GetPrice() const {return price_;}
    OrderType GetOrderType() const {return orderType_;}
    Quantity GetInitialQuantity() const {return initialQuatity_;}
    Quantity GetRemainingQuantity() const {return remainingQuantity_;}
    Quantity GetFilledQuantity() const {return GetInitialQuantity() - GetRemainingQuantity();}
    bool IsFilled() const {return GetRemainingQuantity() == 0;}

    void Fill(Quantity quantity){
        if(quantity > GetRemainingQuantity()){
            throw std::logic_error(std::format("order({}) cannot be filled for more than remaining quantity", GetOrderId()));

            remainingQuantity_ -=quantity;
        }
    }

    void ToGoodTillCancel(Price price)
    {
        if (GetOrderType() != OrderType::Market)
            throw std::logic_error(std::format("Order ({}) cannot have its price adjusted, only market orders can.", GetOrderId()));

        price_ = price;
        orderType_ = OrderType::GoodTillCancel;
    }

};

using OrderPointer = std::shared_ptr<Order>;
using OrderPointers = std::list<OrderPointer>;
#include "Order.h"

class OrderModify{

private:
    OrderId orderId_;
    Price price_;
    Side side_;
    Quantity quantity_;

public:
    OrderModify(OrderId orderId, Side side, Price price, Quantity quantity){
        this->orderId_ = orderId;
        this->price_ = price;
        this->quantity_ = quantity;
        this->side_ = side;
    }

    OrderId GetOrderId() const{return orderId_;}
    Price GetPrice() const{return price_;}
    Side GetSide() const{return side_;}
    Quantity GetQunatity() const{return quantity_;}
    OrderPointer ToOrderPointer(OrderType type)const{
        return std::make_shared<Order>(type, GetOrderId(), GetSide(), GetPrice(), GetQunatity());
    }
};
This project implements a high-performance limit order book in C++, simulating how modern financial exchanges manage and match buy and sell orders. It demonstrates the core mechanics behind trading systems such as order placement, price-level management, and real-time trade execution.

The system supports multiple order operations including adding orders, matching trades, modifying orders, and cancellations. Orders are organized by price levels, and when compatible buy and sell orders meet, the engine automatically executes trades while updating the order book accordingly.

The codebase is modular and well-structured, with separate components for orders, trades, order types, and book levels. It also includes a test project to validate functionality and demonstrate how the engine works in practice.

This project is designed to help developers understand exchange infrastructure, matching engine design, and efficient data structure usage in C++. It can serve as a foundation for building trading simulators or studying market microstructure.

Tech Stack:
C++, STL, Object-Oriented Design, Visual Studio Solution

Overall, this repository provides a practical example of how real-world trading systems organize and process large volumes of financial orders efficiently.

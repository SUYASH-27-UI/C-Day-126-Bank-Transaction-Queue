# C-Day-126-Bank-Transaction-Queue
# C Day 126 – Bank Transaction Queue Management

## Description
A C application that manages bank deposit and withdrawal requests using a circular queue.

## Features
- Add deposit transactions
- Add withdrawal transactions
- Process requests in FIFO order
- Display pending transactions
- Check account balance
- Reject withdrawals exceeding the available balance

## Initial Balance
₹10,000 (sample value).

## Queue Capacity
10 transactions.

## Compile
```bash
gcc bank_queue.c -o bank_queue
```

## Run
```bash
./bank_queue
```

## Concepts Used
- Structures
- Circular Queue
- FIFO
- Arrays
- Functions
- Conditional statements

## Note
This is an educational simulation. Account and transaction data are stored only in memory.

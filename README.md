# C-AAT (C Programming - Restaurant Billing System)

A simple restaurant billing system written in C that provides an interactive menu-based ordering experience with automatic bill generation.

## Features

- **Interactive Menu Display**: Shows a dual-pane interface with menu items on the left and current order on the right
- **Real-time Order Tracking**: View your order as you add items
- **Automatic Calculations**: Calculates subtotal, GST (5%), and grand total
- **Professional Bill Format**: Generates a formatted receipt with date/time stamp
- **Input Validation**: Handles invalid inputs gracefully
- **Cross-platform Screen Clearing**: Uses appropriate commands for Windows systems

## Menu Items

The restaurant offers a variety of Indian cuisine:

1. Masala Dosa - Rs. 70
2. Idli Vada - Rs. 50
3. Paneer Butter Masala - Rs. 180
4. Biryani - Rs. 220
5. Gobi Manchurian - Rs. 140
6. Filter Coffee - Rs. 20
7. Mango Lassi - Rs. 60
8. Gulab Jamun - Rs. 30
9. North Indian Meals - Rs. 140
10. South Indian Meals - Rs. 140

## How to Use

### Compilation

```bash
gcc simple_food_bill.c -o restaurant_billing
```

### Running the Program

```bash
./restaurant_billing
```

### Ordering Process

1. The program displays the menu and current order side-by-side
2. Enter the item number (1-10) you want to order
3. Enter the quantity
4. The item is added to your order
5. Repeat until you're done or reach the maximum of 10 items
6. Enter 0 to finish ordering
7. View your final bill with all calculations

## Sample Output

```
================================================================
           BMSCE RESTAURANT
       Basavangudi, Bangalore  | Ph: +91 80 1234 5678
================================================================

========== MENU ==========  |  ========== YOUR ORDER ==========
No.  Item                Price   | Item                Qty   Total
----------------------------------|----------------------------------
1    Masala Dosa          Rs.70.00  | 
2    Idli Vada            Rs.50.00  |
...
```

## Technical Details

- **Language**: C
- **Dependencies**: Standard C libraries (stdio.h, stdlib.h, time.h)
- **Platform**: Windows (uses `cls` for screen clearing)
- **Maximum Orders**: 10 items per transaction

## File Structure

```
C-AAT/
├── simple_food_bill.c    # Main source code
├── README.md             # This file
└── .gitignore           # Git ignore rules
```

## Future Enhancements

- Add support for Linux/Mac screen clearing
- Implement order modification (remove/edit items)
- Add payment method selection
- Save bills to file
- Add more menu categories
- Implement discount codes

## Author

Imperial-07

## License

This project is open source and available for educational purposes.
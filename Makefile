phy: phy_main.o phy_op.o
	gcc phy_main.o phy_op.o -o phy -g -lm -lpthread -Wall -Wextra

phy_main.o: phy_main.c
	gcc -c phy_main.c -g -Wall -Wextra

phy_op.o: phy_op.c phy_op.h
	gcc -c phy_op.c -g -Wall -Wextra

clean:
	rm *.o phy

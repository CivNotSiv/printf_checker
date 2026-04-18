# Printf tester
A small shell script to run a few test cases with printf and ft_printf and compare the output
## How to use
clone the repo into your working directory, ```cd``` into printf_checker, run ```chmod +x ./tester.sh``` then run ```./tester.sh``` . should the make fail the script will stop, should a norm error occur the program will continue.

running the script it ```-o``` will cause the script to stop before the diff so the outputs can be manually checked if desired

## Tests are found in the tester
extra cases and tests are set by simply using ```PRINT``` as the print function is set though ```-D FT```, if left unset it'll compile with ```stdio.h``` otherwise it'll compile with ```ft_printf.h``` instead.

during the test it will compile once with adn once without the flag enabled and save the output from each to ```ft_printf.txt``` and ```printf.txt``` respectively. Then the files are compared with ```diff```, the output of diff is saved to a file should a difference be found
```
void	test2(void)
{
	PRINT("--------PERCENT TESTS--------\n");
	PRINT("printed %d\n", PRINT("%%\n"));
	PRINT("printed %d\n", PRINT("%%%%\n"));
	PRINT("printed %d\n", PRINT("%%%c%%\n", 'A'));
	PRINT("--------EXTRA TESTS--------\n");
	PRINT("printed %d \n", PRINT("%c, %s, %p, %d\n", '%', "hell", NULL, 42));
	PRINT("printed %d \n", PRINT("%u, %x, %X, %%\n", INT_MIN, 17, 18));
	PRINT("printed %d\n", PRINT("%d%d%d\n", 1, 2, 3));
	PRINT("printed %d\n", PRINT("%s%s%s\n", "a", "b", "c"));
	PRINT("printed %d\n", PRINT("%x%x%x\n", 1, 2, 3));
}
```
improvements, suggestions and (constructive or i'll cry) critisim are welcome
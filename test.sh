#! /bin/bash

DIR=$(pwd)
PRGM=a.out
DIFF=diff.txt
FILE1=printf.txt
FILE2=ft_printf.txt
RED="\e[0;31m"
GREEN="\e[0;32m"
NC="\e[0m"

if ! norminette > /dev/null; then
    echo -e "${RED}NORM ERROR${NC}"
fi
echo -e "${GREEN}NORM OK${NC}"

if ! make -C .. -s; then
    echo -e "${RED}MAKE FAILED${NC}"
    exit 1
fi
echo -e "${GREEN}MAKE OK${NC}"
cc tester.c -o $PRGM && ./$PRGM > $FILE1
cc tester.c ../libftprintf.a -D FT -o $PRGM && ./$PRGM > $FILE2
make -C .. fclean -s

if [ "$1" == "-o" ]; then
    exit 1
fi

if ! diff -u "$FILE1" "$FILE2" > "$DIFF"; then
    echo -e "${RED}DIFF ERROR${NC}"
    cat "$DIFF"
    rm -f $PRGM $FILE1 $FILE2 $DIFF
    exit 1
fi

echo -e "${GREEN}DIFF OK${NC}"
rm -f $PRGM $FILE1 $FILE2 $DIFF
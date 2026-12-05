CPP_FILES="main.cpp menu_functions.cpp menu_items.cpp"
EXE="menu"
CHARSET="-finput-charset=utf-8 -fexec-charset=UTF-8"

rm -f "$EXE"

g++ $CHARSET $CPP_FILES -o $EXE

./$EXE


clang -I../../include/ -c *.c
ar rc libmy.a *.o
rm *.o
find -name '*~' -delete -o -name '#*#' -delete

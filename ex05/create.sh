#!/bin/sh

a='"\?$*'
b="'MaRViN'*"
c='$?\"'

printf '42' > "$a$b$c"
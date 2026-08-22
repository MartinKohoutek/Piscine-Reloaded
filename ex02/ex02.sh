#!/bin/sh

printf '%s\n' 'find . -type f \( -name "*~" -o -name "#*#" \) -print -delete' > clean
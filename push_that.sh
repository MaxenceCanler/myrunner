#!/bin/bash

make fclean
git add src
git add lib
git add include
git add Makefile
git add asset
git commit -m "$*"
git push

#Flags on comand line:
#	OPT flag to describe the optimization flags (e.g make OPT=-O3)
#	TYPE flag to describe if you want to compile for (D)ebug or (R)elease, default is Debug (e.g. make TYPE=R)

vips_args = `pkg-config vips-cpp --cflags --libs`
OPT ?= -O2

main: main.cpp
	g++ ${OPT} main.cpp ${vips_args} -o main



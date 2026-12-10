# Bintime - get binary time
True binary time clock written in C.

## Compiling
Use `gcc`
```bash
git clone https://github.com/supercat-9090/bintime
cd bintime
gcc main.c -o bintime
```

## Usage
Bintime, by default uses 1 for ones and 0 for zeros. It also separates each 4 bits with a space
To change that, run
```bash 
bintime [zero] [one] [seperator]
```


## Reading
This binary clock represents the time of the day in fractions of the day, so the first bit is 12hrs, the second is 6hrs, the third is 3hrs, and so on. So `1010 0000 0000 0000` will be 12hrs + 3hrs = 15:00

See also <https://en.wikipedia.org/wiki/Hexadecimal_time>

## Help and options
run `bintime --help`

    Usage: bintime [OPTIONS]
    Prints time in true binary format

     -h, --help 	Prints this help menu
     -1  		Sets what string to display for 1, default 1
     -0  		Sets what string to display for 0, default 0
     -t 		Time shift in hours

     Examples:
      Default
      bintime -0 0 -1 1 -t 0 -s ' '	1101 0001 1001 1000n

      bintime -0 \. -1 \| -s ' ' 	||.| ...| |..| |...
      bintime -0 zero -1 one -s : 	oneonezeroone:zerozerozeroone:onezerozeroone:onezerozerozero


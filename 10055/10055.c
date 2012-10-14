#include <stdio.h>
#include <unistd.h>

#define M 5000000

char buffer[M+1];
char outbuf[M];
char *c, *oc;
int bytes;

int read_pos_int(long long int * n) {

    *n=0;

	while( (*c < '0') || (*c > '9')) {
        if ((*c)==0) 
            return 0;
		c++;
        }
		
	while ((*c >= '0') && (*c <= '9')) {
		*n = *n * 10 + (*c-'0');
		c++;
	}
    
	return 1;
}
void print_pos(long long int n) {

	if (n == 0)
		return;

	print_pos(n/10);
    *oc++ = '0' + n%10;
}

void print_int(long long int n) {

    if (n==0) 
        {
            *oc++ = '0';
            *oc++ = '\n';
        }
    else {
        print_pos(n);
        *oc++ = '\n';
    }

}

int main(int argc, const char *argv[])
{
    long long int a, b;

    bytes = read(0, buffer, M);
    buffer[bytes] = 0;

    c = buffer;
    oc = outbuf;
    while (read_pos_int(&a) && read_pos_int(&b)) {
        if (b>a)
            print_int(b-a);
        else
            print_int(a-b);

    }
    
    *oc++ = 0;
    bytes = write(1, outbuf, oc-outbuf-1);

return 0;
}

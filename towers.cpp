/*
 * CSc103 Project 6: Towers of Hanoi
 * See readme.html for details.
 * Please list all references you made use of in order to complete the
 * assignment: your classmates, websites, etc.  Aside from the lecture notes
 * and the book, please list everything.  And remember- citing a source does
 * NOT mean it is okay to COPY THAT SOURCE.  What you submit here **MUST BE
 * YOUR OWN WORK**.
 * References: I worked on this project with Stephan Pierre, Jermias Batista, and David Gonzalez
 *
 *
 * Finally, please indicate approximately how many hours you spent on this:
 * #hours: 3
 */

#include <iostream>
using std::cin;
using std::cout;
using std::endl;
#include <getopt.h> // to parse long arguments.
#include <cstdlib> // for atoi function



int Hanoi (int n, int start, int end, int temp)
{
	if (n == 1) // Base case for when there is only one disc 
	{
		printf("%d\t%d\n", start, end);
		return 0;
	}

	Hanoi (n - 1, start, temp, end); // to start the recursion for mroe than 1 disk to work, based off trials of playing the game

	printf("%d\t%d\n", start, end);

	Hanoi (n - 1, temp, end, start);

	return 0;
}


/* Here's a skeleton main function for processing the arguments. */
int main(int argc, char *argv[]) {
	// define long options
	static struct option long_opts[] = {
		{"start",        required_argument, 0, 's'},
		{"end",          required_argument, 0, 'e'},
		{"num-disks",    required_argument, 0, 'n'},
		{0,0,0,0} // this denotes the end of our options.
	};
	// now process the options:
	char c; // to hold the option
	int opt_index = 0;
	short n=0,start=1,end=2; /* to store inputs to the towers function. */
	while ((c = getopt_long(argc, argv, "s:e:n:", long_opts, &opt_index)) != -1) {
		switch (c) {
			case 's': // process option s
				start = atoi(optarg);
				break;
			case 'e': // process option e
				end = atoi(optarg);
				break;
			case 'n': // process option n
				n = atoi(optarg);
				break;
			case '?': // this will catch unknown options.
				// here is where you would yell at the user.
				// although, getopt will already print an error message.
				return 1;
		}
	}

	int temp = 6 - start - end;

	if (n > 0)
	{
		Hanoi (n, start, end, temp);
	}
	else
	{
		cout << "Need more than 0 discs" << "\n";
	}

	return 0;
}

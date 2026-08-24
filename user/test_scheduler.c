#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"

int
main(int argc, char *argv[])
{
  int tickets;

  if(argc != 2){
    printf("Usage: test_scheduler <tickets>\n");
    exit(1);
  }

  tickets = atoi(argv[1]);

  if(settickets(tickets) < 0){
    printf("settickets failed\n");
    exit(1);
  }

  printf("Process %d running with %d tickets\n", getpid(), tickets);

  for(int i = 0; i < 100000000; i++){
    if(i % 10000000 == 0)
      printf("PID %d running\n", getpid());
  }

  exit(0);
}

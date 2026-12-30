// FUN_005af6d0 at 005af6d0

int FUN_005af6d0(float param_1)

{
  int in_EAX;
  int *piVar1;
  
  piVar1 = *(int **)(in_EAX + 0x11c);
  while( true ) {
    if (piVar1 == *(int **)(in_EAX + 0x120)) {
      return 0;
    }
    if (param_1 == *(float *)(*piVar1 + 0x24)) break;
    piVar1 = piVar1 + 1;
  }
  return *piVar1;
}


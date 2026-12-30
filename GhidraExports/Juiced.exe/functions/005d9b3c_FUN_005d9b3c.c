// FUN_005d9b3c at 005d9b3c

int * FUN_005d9b3c(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_006cb9d0;
  while( true ) {
    if (PTR_DAT_0070403c <= piVar1) {
      return &DAT_006cb9a8;
    }
    if (param_1 == *piVar1) break;
    piVar1 = piVar1 + 9;
  }
  return piVar1;
}


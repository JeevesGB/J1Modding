// FUN_005a8d80 at 005a8d80

int * __fastcall FUN_005a8d80(int param_1)

{
  undefined4 *puVar1;
  int unaff_ESI;
  
  puVar1 = *(undefined4 **)(param_1 + 0x54);
  while( true ) {
    if (puVar1 == *(undefined4 **)(param_1 + 0x58)) {
      return (int *)0x0;
    }
    if (unaff_ESI == *(int *)*puVar1) break;
    puVar1 = puVar1 + 1;
  }
  return (int *)*puVar1 + 1;
}


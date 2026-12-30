// FUN_01063c80 at 01063c80

undefined4 __fastcall FUN_01063c80(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 1;
  piVar2 = (int *)(param_1 + 0x288);
  do {
    if (0 < *piVar2) {
      return 1;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 5;
  } while (iVar1 < 9);
  return 0;
}


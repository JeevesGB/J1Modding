// thunk_FUN_0105ed50 at 004d9690

undefined4 thunk_FUN_0105ed50(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_ESI;
  
  iVar1 = FUN_004a6420();
  iVar2 = (int)*(char *)(iVar1 + *(char *)(iVar1 + 0x55) * 0x38 + 0x33);
  iVar1 = 0;
  if (0 < iVar2) {
    piVar3 = (int *)(param_1 + 0x18);
    do {
      if (*piVar3 == unaff_ESI) {
        return 1;
      }
      iVar1 = iVar1 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar1 < iVar2);
  }
  return 0;
}


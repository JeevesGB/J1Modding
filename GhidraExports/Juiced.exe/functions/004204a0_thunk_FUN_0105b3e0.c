// thunk_FUN_0105b3e0 at 004204a0

void thunk_FUN_0105b3e0(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)*param_1;
  if (piVar2 != (int *)param_1[1]) {
    do {
      iVar1 = *piVar2;
      if (*(int *)(iVar1 + 0xc) != 0) {
        FUN_00401e80();
        if (*(int *)(iVar1 + 4) != 0) {
          FUN_00401db0(*(undefined4 *)(iVar1 + 0xc),*(int *)(iVar1 + 4));
        }
      }
      if (*(int *)(iVar1 + 0x10) != 0) {
        FUN_00408670(0x461c3c00);
      }
      piVar2 = piVar2 + 1;
      *(undefined4 *)(iVar1 + 0x18) = 0;
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(undefined4 *)(iVar1 + 0x20) = 0;
    } while (piVar2 != (int *)param_1[1]);
  }
  return;
}


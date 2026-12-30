// FUN_0057edd0 at 0057edd0

void FUN_0057edd0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if (DAT_0075c92c != (int *)0x0) {
    iVar1 = *DAT_0075c92c;
    piVar3 = DAT_0075c92c;
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      iVar2 = *(int *)(piVar3[2] * iVar1 + piVar3[5]);
      if (((*(int *)(iVar2 + 0x14) == 2) &&
          (iVar4 = FUN_0057eb40(iVar2), piVar3 = DAT_0075c92c, iVar4 == 0)) &&
         (*(code **)(iVar2 + 0x4c) != (code *)0x0)) {
        (**(code **)(iVar2 + 0x4c))(iVar2);
        (**(code **)(iVar2 + 0x18))(iVar2);
        piVar3 = DAT_0075c92c;
      }
    }
  }
  return;
}


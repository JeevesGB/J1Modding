// FUN_0062f0b9 at 0062f0b9

int __thiscall FUN_0062f0b9(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 0xb0) + *(int *)(param_2 + 0x14) * 4) + 0x40);
  if (piVar1 == (int *)0x0) {
LAB_0062f146:
    iVar3 = FUN_0062967b(param_2);
  }
  else {
    uVar2 = *(uint *)(*(int *)(param_1 + 0x38) + 8);
    if (uVar2 < 2) {
      if (uVar2 != 0) {
        iVar3 = *(int *)(*(int *)(param_1 + 0x38) + 0xc);
        if (iVar3 == param_1) goto LAB_0062f146;
        if (iVar3 != 0) {
          for (piVar4 = (int *)piVar1[4]; piVar4 != piVar1; piVar4 = (int *)piVar4[4]) {
            if (iVar3 == *piVar4) {
              param_2 = piVar4[1];
              goto LAB_0062f146;
            }
          }
        }
        goto LAB_0062f107;
      }
    }
    else {
LAB_0062f107:
      for (piVar4 = (int *)piVar1[4]; piVar4 != piVar1; piVar4 = (int *)piVar4[4]) {
        if (((*piVar4 != 0) && ((*(byte *)(*piVar4 + 0x119) & 1) != 0)) &&
           (iVar3 = FUN_0062967b(piVar4[1]), iVar3 < 0)) {
          return iVar3;
        }
      }
      if ((*(byte *)(param_1 + 0x119) & 1) != 0) goto LAB_0062f146;
    }
    iVar3 = 0;
  }
  return iVar3;
}


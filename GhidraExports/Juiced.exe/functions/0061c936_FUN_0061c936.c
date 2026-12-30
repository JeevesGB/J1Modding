// FUN_0061c936 at 0061c936

undefined4 FUN_0061c936(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  if (((param_4 == 0) || (param_3 != 0)) && (iVar1 = FUN_0061af2a(param_2,1), iVar1 != 0)) {
    iVar2 = *(int *)(*(int *)(iVar1 + 4) + 0x40) + *(int *)(param_1 + 0x344) +
            *(int *)(iVar1 + 0x18);
    if ((-1 < *(int *)(iVar2 + 4)) && (*(int *)(iVar2 + 4) < 4)) {
      iVar4 = *(int *)(iVar2 + 0x10);
      if ((iVar4 == 0) || (*(int *)(iVar1 + 0x10) != -1)) {
        iVar4 = 1;
      }
      uVar3 = *(int *)(iVar2 + 0x18) * *(int *)(iVar2 + 0x14) * iVar4;
      if (uVar3 <= param_4) {
        param_4 = uVar3;
      }
      iVar1 = *(int *)(iVar1 + 0x1c);
      uVar3 = 0;
      if (param_4 != 0) {
        do {
          if (iVar1 == 0) {
            return 0;
          }
          iVar2 = *(int *)(iVar1 + 8);
          iVar4 = *(int *)(iVar2 + 0x10);
          if (((iVar4 == 0) || (iVar4 == 1)) || (iVar4 == 2)) {
            *(uint *)(iVar2 + 0x18) = (uint)(*(int *)(param_3 + uVar3 * 4) != 0);
          }
          else {
            if (iVar4 != 3) {
              return 0x8876086c;
            }
            *(double *)(iVar2 + 0x18) = (double)(*(int *)(param_3 + uVar3 * 4) != 0);
          }
          iVar1 = *(int *)(iVar1 + 0xc);
          uVar3 = uVar3 + 1;
        } while (uVar3 < param_4);
        return 0;
      }
      return 0;
    }
  }
  return 0x8876086c;
}


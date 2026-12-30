// FUN_005f6444 at 005f6444

undefined4 FUN_005f6444(uint param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = 0;
  if (param_1 != 0) {
    do {
      uVar1 = *(uint *)*param_2;
      *param_2 = (int)((uint *)*param_2 + 1);
      if ((uVar1 != 0) && (uVar4 = 0, uVar1 != 0)) {
        do {
          iVar2 = *(int *)*param_2;
          *param_2 = (int)((int *)*param_2 + 2);
          if (iVar2 == 9) {
            return 0x80004005;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar1);
      }
      uVar1 = *(uint *)*param_2;
      *param_2 = (int)((uint *)*param_2 + 2);
      if ((uVar1 == 0) || (9 < uVar1)) {
        return 0x80004005;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_1);
  }
  return 0;
}


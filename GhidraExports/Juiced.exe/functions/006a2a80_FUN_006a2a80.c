// FUN_006a2a80 at 006a2a80

undefined4 FUN_006a2a80(int param_1,short *param_2,int param_3,int param_4,undefined4 *param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *local_8;
  
  param_3 = *param_2 - param_3;
  iVar3 = param_3;
  if (param_3 < 0) {
    iVar3 = -param_3;
    param_3 = param_3 + -1;
  }
  iVar4 = 0;
  if (iVar3 != 0) {
    do {
      iVar3 = iVar3 >> 1;
      iVar4 = iVar4 + 1;
    } while (iVar3 != 0);
    if (0xb < iVar4) {
      piVar1 = *(int **)(param_1 + 0x20);
      puVar2 = (undefined4 *)*piVar1;
      puVar2[5] = 6;
      (*(code *)*puVar2)(piVar1);
    }
  }
  iVar3 = FUN_006a29a0(*(undefined4 *)(param_4 + iVar4 * 4),(int)*(char *)(iVar4 + 0x400 + param_4))
  ;
  if ((iVar3 != 0) && ((iVar4 == 0 || (iVar3 = FUN_006a29a0(param_3,iVar4), iVar3 != 0)))) {
    iVar3 = 0;
    local_8 = &DAT_006e2b64;
    do {
      param_3 = (int)param_2[*local_8];
      if (param_3 == 0) {
        iVar3 = iVar3 + 1;
      }
      else {
        for (; 0xf < iVar3; iVar3 = iVar3 + -0x10) {
          iVar4 = FUN_006a29a0(param_5[0xf0],(int)*(char *)(param_5 + 0x13c));
          if (iVar4 == 0) {
            return 0;
          }
        }
        iVar4 = param_3;
        if (param_3 < 0) {
          iVar4 = -param_3;
          param_3 = param_3 + -1;
        }
        iVar4 = iVar4 >> 1;
        iVar5 = 1;
        param_4 = 1;
        if (iVar4 != 0) {
          do {
            iVar4 = iVar4 >> 1;
            iVar5 = iVar5 + 1;
          } while (iVar4 != 0);
          param_4 = iVar5;
          if (10 < iVar5) {
            piVar1 = *(int **)(param_1 + 0x20);
            puVar2 = (undefined4 *)*piVar1;
            puVar2[5] = 6;
            (*(code *)*puVar2)(piVar1);
          }
        }
        iVar3 = iVar3 * 0x10 + param_4;
        iVar3 = FUN_006a29a0(param_5[iVar3],(int)*(char *)(iVar3 + 0x400 + (int)param_5));
        if (iVar3 == 0) {
          return 0;
        }
        iVar3 = FUN_006a29a0(param_3,param_4);
        if (iVar3 == 0) {
          return 0;
        }
        iVar3 = 0;
      }
      local_8 = local_8 + 1;
    } while ((int)local_8 < 0x6e2c60);
    if ((iVar3 < 1) || (iVar3 = FUN_006a29a0(*param_5,(int)*(char *)(param_5 + 0x100)), iVar3 != 0))
    {
      return 1;
    }
  }
  return 0;
}


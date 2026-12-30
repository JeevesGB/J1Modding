// FUN_0064e7b7 at 0064e7b7

undefined4 __thiscall FUN_0064e7b7(int param_1,int param_2,int *param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  
  piVar2 = param_3;
  uVar4 = 1;
  if (1 < param_4) {
    do {
      if (*(double *)(*(int *)(*(int *)(param_1 + 0x14) + param_3[uVar4] * 4) + 0x20) !=
          *(double *)(*(int *)(*(int *)(param_1 + 0x14) + *param_3 * 4) + 0x20)) {
        uVar4 = 0;
        if (param_4 == 0) {
          return 0;
        }
        do {
          param_3 = (int *)0x0;
          do {
            uVar3 = (int)param_3 + uVar4 & 3;
            iVar1 = *(int *)(param_2 + uVar3 * 4);
            if ((iVar1 != -1) &&
               (*(double *)(*(int *)(*(int *)(param_1 + 0x14) + piVar2[uVar4] * 4) + 0x20) ==
                *(double *)(*(int *)(*(int *)(param_1 + 0x14) + iVar1 * 4) + 0x20))) {
              piVar2[uVar4] = *(int *)(param_2 + uVar3 * 4);
              break;
            }
            param_3 = (int *)((int)param_3 + 1);
          } while (param_3 < 4);
          uVar4 = uVar4 + 1;
          if (param_4 <= uVar4) {
            return 0;
          }
        } while( true );
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_4);
  }
  param_3 = (int *)0x0;
  while( true ) {
    uVar4 = (int)param_3 - 1U & 3;
    iVar1 = *(int *)(param_2 + uVar4 * 4);
    if ((iVar1 != -1) &&
       (*(double *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar2 * 4) + 0x20) ==
        *(double *)(*(int *)(*(int *)(param_1 + 0x14) + iVar1 * 4) + 0x20))) break;
    param_3 = (int *)((int)param_3 + 1);
    if (3 < param_3) {
      return 0;
    }
  }
  uVar3 = 0;
  if (param_4 == 0) {
    return 0;
  }
  do {
    piVar2[uVar3] = *(int *)(param_2 + uVar4 * 4);
    uVar3 = uVar3 + 1;
  } while (uVar3 < param_4);
  return 0;
}


// FUN_006a2f00 at 006a2f00

void __thiscall FUN_006a2f00(int param_1,int *param_2,short *param_3,int *param_4)

{
  undefined4 *puVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  param_1 = *param_3 - param_1;
  if (param_1 < 0) {
    param_1 = -param_1;
  }
  iVar5 = 0;
  if (param_1 != 0) {
    do {
      param_1 = param_1 >> 1;
      iVar5 = iVar5 + 1;
    } while (param_1 != 0);
    if (0xb < iVar5) {
      puVar1 = (undefined4 *)*param_2;
      puVar1[5] = 6;
      (*(code *)*puVar1)(param_2);
    }
  }
  piVar4 = (int *)(in_EAX + iVar5 * 4);
  *piVar4 = *piVar4 + 1;
  iVar5 = 0;
  piVar4 = &DAT_006e2b64;
  do {
    iVar2 = (int)param_3[*piVar4];
    if (iVar2 == 0) {
      iVar5 = iVar5 + 1;
    }
    else {
      if (0xf < iVar5) {
        iVar3 = (iVar5 - 0x10U >> 4) + 1;
        iVar5 = iVar5 + iVar3 * -0x10;
        param_4[0xf0] = iVar3 + param_4[0xf0];
      }
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      iVar2 = iVar2 >> 1;
      iVar3 = 1;
      if (iVar2 != 0) {
        do {
          iVar2 = iVar2 >> 1;
          iVar3 = iVar3 + 1;
        } while (iVar2 != 0);
        if (10 < iVar3) {
          puVar1 = (undefined4 *)*param_2;
          puVar1[5] = 6;
          (*(code *)*puVar1)(param_2);
        }
      }
      iVar3 = iVar5 * 0x10 + iVar3;
      param_4[iVar3] = param_4[iVar3] + 1;
      iVar5 = 0;
    }
    piVar4 = piVar4 + 1;
  } while ((int)piVar4 < 0x6e2c60);
  if (0 < iVar5) {
    *param_4 = *param_4 + 1;
  }
  return;
}


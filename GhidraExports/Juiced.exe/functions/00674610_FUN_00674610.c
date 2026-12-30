// FUN_00674610 at 00674610

int FUN_00674610(int *param_1,int *param_2,uint param_3,uint param_4,int param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar1 = param_3 + param_4;
  if ((((uint)param_2[1] < uVar1) || ((uint)param_2[3] < param_4)) || (*param_2 == 0)) {
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0x16;
    (*(code *)*puVar2)(param_1);
  }
  if ((param_3 < (uint)param_2[6]) || ((uint)(param_2[4] + param_2[6]) < uVar1)) {
    if (param_2[10] == 0) {
      puVar2 = (undefined4 *)*param_1;
      puVar2[5] = 0x45;
      (*(code *)*puVar2)(param_1);
    }
    if (param_2[9] != 0) {
      FUN_00674420(param_1,1);
      param_2[9] = 0;
    }
    uVar5 = param_3;
    if ((param_3 <= (uint)param_2[6]) && (uVar5 = uVar1 - param_2[4], (int)uVar5 < 0)) {
      uVar5 = 0;
    }
    param_2[6] = uVar5;
    FUN_00674420(param_1,0);
  }
  uVar5 = param_2[7];
  if (uVar5 < uVar1) {
    if ((uVar5 < param_3) && (uVar5 = param_3, param_5 != 0)) {
      puVar2 = (undefined4 *)*param_1;
      puVar2[5] = 0x16;
      (*(code *)*puVar2)(param_1);
    }
    if (param_5 != 0) {
      param_2[7] = uVar1;
    }
    if (param_2[8] != 0) {
      iVar3 = param_2[6];
      iVar4 = param_2[2];
      for (uVar5 = uVar5 - iVar3; uVar5 < uVar1 - iVar3; uVar5 = uVar5 + 1) {
        FUN_00674ae0(*(undefined4 *)(*param_2 + uVar5 * 4),iVar4 << 7);
      }
      goto LAB_00674704;
    }
    if (param_5 == 0) {
      puVar2 = (undefined4 *)*param_1;
      puVar2[5] = 0x16;
      (*(code *)*puVar2)(param_1);
      return *param_2 + (param_3 - param_2[6]) * 4;
    }
  }
  else {
LAB_00674704:
    if (param_5 == 0) goto LAB_00674712;
  }
  param_2[9] = 1;
LAB_00674712:
  return *param_2 + (param_3 - param_2[6]) * 4;
}


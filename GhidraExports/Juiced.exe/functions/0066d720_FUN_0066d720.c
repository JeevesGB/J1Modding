// FUN_0066d720 at 0066d720

int * __thiscall FUN_0066d720(int param_1,int *param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int aiStack_14 [4];
  
  piVar1 = param_2;
  iVar5 = *(int *)(param_1 + 8);
  uVar4 = 0;
  if (iVar5 != 0) {
    piVar3 = *(int **)(param_1 + 0x14);
    do {
      if ((*(int *)(param_1 + 0x88) == *(int *)(*piVar3 + 4)) &&
         (uVar6 = *(uint *)(*piVar3 + 0xc), uVar4 <= uVar6)) {
        uVar4 = uVar6 + 1;
      }
      piVar3 = piVar3 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  uVar6 = 0;
  do {
    iVar5 = FUN_0064b1ad(*(undefined4 *)(param_1 + 0x88),uVar4,uVar6,0);
    aiStack_14[uVar6] = iVar5;
    if (iVar5 == -1) goto LAB_0066d79e;
    uVar6 = uVar6 + 1;
  } while (uVar6 < 4);
  iVar5 = FUN_0064a88c();
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_0064a3f2();
  }
  *param_2 = iVar5;
  if (iVar5 == 0) {
LAB_0066d79e:
    param_2 = (int *)0x8007000e;
  }
  else {
    iVar2 = FUN_0064a8d7(param_3 & 0xfffff | 0x10000000,param_3,param_3,0);
    iVar5 = *param_2;
    if (-1 < iVar2) {
      iVar2 = FUN_0064a428();
      if (-1 < iVar2) {
        param_2 = (int *)0x0;
        if (param_3 != 0) {
          do {
            iVar2 = (int)param_2 * 4;
            iVar5 = aiStack_14[(int)param_2];
            *(int *)(iVar2 + *(int *)(*piVar1 + 8)) = iVar5;
            *(undefined4 *)(iVar2 + *(int *)(*piVar1 + 0x10)) =
                 *(undefined4 *)(iVar2 + *(int *)(*(int *)(param_1 + 0x100) + 0x10));
            *(int *)(iVar2 + *(int *)(*(int *)(param_1 + 0x100) + 0x10)) = iVar5;
            param_2 = (int *)((int)param_2 + 1);
          } while (param_2 < param_3);
        }
        return (int *)0;
      }
      iVar5 = *param_2;
    }
    param_2 = (int *)iVar2;
    if (iVar5 != 0) {
      FUN_005ffaf1();
    }
  }
  return param_2;
}


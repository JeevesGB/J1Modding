// FUN_00616925 at 00616925

int FUN_00616925(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_8;
  
  piVar4 = param_3;
  iVar6 = *param_2;
  piVar5 = (int *)(param_1 + iVar6);
  iVar8 = piVar5[4];
  iVar1 = piVar5[1];
  if (iVar8 == 0) {
    iVar8 = 1;
  }
  if (iVar1 < 0) {
LAB_006169fd:
    iVar7 = 0;
  }
  else {
    if (iVar1 < 4) {
      iVar1 = piVar5[6];
      iVar3 = piVar5[5];
      iVar7 = *piVar5;
      if (((iVar7 == 1) || (iVar7 == 2)) || (iVar7 == 3)) {
        iVar7 = 4;
      }
      else {
        iVar7 = 0;
        iVar8 = 0;
      }
      *param_2 = iVar6 + 0x1c;
      iVar7 = iVar1 * iVar3 * iVar7;
      *param_3 = iVar1 * iVar3 * iVar8;
    }
    else if (iVar1 == 4) {
      puVar2 = (undefined *)*piVar5;
      if (((int)puVar2 < 10) || ((0xe < (int)puVar2 && (puVar2 != &DAT_00f30000)))) {
        iVar7 = 4;
      }
      else {
        iVar7 = 0;
      }
      *param_2 = iVar6 + 0x14;
      *param_3 = iVar8;
    }
    else {
      if (iVar1 != 5) goto LAB_006169fd;
      iVar1 = piVar5[5];
      param_3 = (int *)0x0;
      *param_2 = iVar6 + 0x18;
      *piVar4 = 0;
      iVar7 = (int)param_3;
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        iVar6 = FUN_00616925(param_1,param_2,&local_8);
        iVar7 = iVar7 + iVar6;
        *piVar4 = *piVar4 + local_8;
      }
      *piVar4 = *piVar4 * iVar8;
    }
    iVar7 = iVar7 * iVar8;
  }
  return iVar7;
}


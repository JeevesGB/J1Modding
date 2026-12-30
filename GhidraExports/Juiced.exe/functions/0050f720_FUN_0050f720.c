// FUN_0050f720 at 0050f720

void __fastcall FUN_0050f720(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  
  *param_1 = &PTR_FUN_006f6650;
  piVar6 = param_1 + 2;
  iVar7 = 2;
  do {
    iVar3 = *piVar6;
    if (iVar3 != 0) {
      iVar4 = *(int *)(*(int *)(iVar3 + 4) + 4);
      piVar1 = (int *)(iVar4 + 8 + iVar3);
      *piVar1 = *piVar1 + -1;
      puVar2 = (undefined4 *)(iVar4 + 4 + iVar3);
      uVar5 = puVar2[1];
      if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
        if ((int)uVar5 < 0) {
          (**(code **)*puVar2)(0);
        }
        else {
          (**(code **)*puVar2)(1);
        }
      }
      *piVar6 = 0;
    }
    piVar6 = piVar6 + 1;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  DeleteCriticalSection((LPCRITICAL_SECTION)param_1[0xe]);
  if (param_1[0xe] != 0) {
    FUN_0059ade0();
  }
  if (param_1[0xc] != 0) {
    iVar7 = *(int *)(param_1[0xb] + 4);
    while (iVar7 != 0) {
      FUN_00510000(*(undefined4 *)(iVar7 + 0xc));
      iVar7 = *(int *)(iVar7 + 8);
      FUN_0059ade0();
    }
    *(undefined4 *)(param_1[0xb] + 8) = param_1[0xb];
    *(undefined4 *)(param_1[0xb] + 4) = 0;
    *(undefined4 *)(param_1[0xb] + 0xc) = param_1[0xb];
    param_1[0xc] = 0;
  }
  if (param_1[0xb] != 0) {
    FUN_0059ade0();
  }
  if (param_1[8] != 0) {
    iVar7 = *(int *)(param_1[7] + 4);
    while (iVar7 != 0) {
      FUN_00510000(*(undefined4 *)(iVar7 + 0xc));
      iVar7 = *(int *)(iVar7 + 8);
      FUN_0059ade0();
    }
    *(undefined4 *)(param_1[7] + 8) = param_1[7];
    *(undefined4 *)(param_1[7] + 4) = 0;
    *(undefined4 *)(param_1[7] + 0xc) = param_1[7];
    param_1[8] = 0;
  }
  if (param_1[7] != 0) {
    FUN_0059ade0();
  }
  *param_1 = &PTR_FUN_006ee1bc;
  return;
}


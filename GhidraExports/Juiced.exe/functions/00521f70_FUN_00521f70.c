// FUN_00521f70 at 00521f70

void __fastcall FUN_00521f70(int *param_1)

{
  char *pcVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 *puVar8;
  
  *param_1 = (int)&PTR_FUN_006f74a4;
  if (param_1[2] != 0) {
    pcVar7 = (char *)FUN_004fa320();
    pcVar1 = pcVar7 + 1;
    do {
      cVar3 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar3 != '\0');
    if (pcVar7 != pcVar1) {
      (**(code **)(*param_1 + 4))();
      FUN_00518a10();
    }
    piVar4 = (int *)param_1[2];
    iVar5 = *(int *)(*piVar4 + 4);
    piVar2 = (int *)(iVar5 + 4 + (int)piVar4);
    *piVar2 = *piVar2 + -1;
    puVar8 = (undefined4 *)(iVar5 + (int)piVar4);
    uVar6 = puVar8[1];
    if (((uVar6 & 0xfffffff) == 0) || ((uVar6 & 0x40000000) != 0)) {
      if ((int)uVar6 < 0) {
        (**(code **)*puVar8)(0);
      }
      else {
        (**(code **)*puVar8)(1);
      }
    }
    param_1[2] = 0;
  }
  if (param_1[3] != 0) {
    FUN_0059ade0();
    param_1[3] = 0;
  }
  *param_1 = (int)&PTR_FUN_006ee1bc;
  return;
}


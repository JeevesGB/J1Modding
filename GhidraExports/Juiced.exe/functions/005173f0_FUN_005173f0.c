// FUN_005173f0 at 005173f0

undefined4 FUN_005173f0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *unaff_EBX;
  undefined4 unaff_retaddr;
  int in_stack_00000020;
  
  iVar5 = *(int *)(*(int *)(param_1 + 0x14) + 0x30);
  if (*(int *)(iVar5 + 8) == 0) {
    return 0;
  }
  piVar7 = *(int **)(iVar5 + 8);
  piVar1 = (int *)(*(int *)(piVar7[1] + 4) + 8 + (int)piVar7);
  *piVar1 = *piVar1 + 1;
  iVar5 = (**(code **)(*piVar7 + 4))(0x10001,0);
  if (iVar5 == 0) {
    iVar5 = *(int *)(piVar7[1] + 4);
    piVar1 = (int *)(iVar5 + 8 + (int)piVar7);
    *piVar1 = *piVar1 + -1;
    uVar2 = *(uint *)(iVar5 + 8 + (int)piVar7);
    puVar6 = (undefined4 *)(iVar5 + 4 + (int)piVar7);
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar6)(0);
        return 0;
      }
      (**(code **)*puVar6)(1);
    }
    return 0;
  }
  FUN_00523a10();
  iVar5 = *(int *)(*(int *)(unaff_EBX[5] + 0x30) + 0x1e4);
  if (iVar5 != DAT_0075e124) {
    piVar1 = *(int **)(*(int *)(iVar5 + 0xc) + 2000);
    (**(code **)(*piVar1 + 0x15c))(piVar1,*(undefined4 *)(iVar5 + 8));
    DAT_0075e124 = iVar5;
  }
  DAT_0075e0f4[9] = 1;
  puVar6 = (undefined4 *)FUN_0051bf30(0);
  *puVar6 = *unaff_EBX;
  puVar6[1] = unaff_EBX[1];
  puVar6[2] = unaff_retaddr;
  puVar6[3] = *param_3;
  uVar3 = param_3[1];
  puVar6[5] = unaff_retaddr;
  piVar7 = DAT_0075e0f4;
  piVar1 = DAT_0075e0f4 + 8;
  puVar6[4] = uVar3;
  if ((*piVar1 != 0) && (piVar4 = (int *)*piVar7, piVar4 != (int *)0x0)) {
    (**(code **)(*piVar4 + 0x30))(piVar4);
    piVar7 = DAT_0075e0f4;
    *piVar1 = 0;
  }
  piVar1 = *(int **)(*(int *)(in_stack_00000020 + 0x30) + 2000);
  (**(code **)(*piVar1 + 400))(piVar1,0,*piVar7,0,0xc);
  piVar1 = *(int **)(*(int *)(in_stack_00000020 + 0x30) + 2000);
  iVar5 = (**(code **)(*piVar1 + 0x144))(piVar1,2,0,1);
  if (iVar5 != 0) {
    thunk_FUN_00419ca3();
    FUN_00401580();
    return 0;
  }
  thunk_FUN_00419ca3();
  FUN_00401580();
  return 1;
}


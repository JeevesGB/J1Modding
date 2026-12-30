// FUN_004f93c0 at 004f93c0

undefined4 __thiscall FUN_004f93c0(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *unaff_EBP;
  uint uVar5;
  int unaff_ESI;
  undefined4 *puVar6;
  int iStack_18;
  undefined4 **ppuStack_14;
  undefined4 *local_4;
  
  ppuStack_14 = &local_4;
  iStack_18 = param_2;
  iVar2 = (**(code **)(*param_1 + 4))();
  if (iVar2 == 0) {
    return 0;
  }
  uVar5 = unaff_ESI + 0x801U & 0xfffff800;
  if (unaff_ESI == 0) {
    return 0;
  }
  if (param_1[2] == 0) {
    iVar2 = FUN_005a1510();
    if (iVar2 == 0) {
      return 0;
    }
  }
  else {
    iVar2 = FUN_005a1510();
    if (iVar2 == 0) {
      return 0;
    }
  }
  iVar3 = (**(code **)*param_1)(param_2,6,&iStack_18);
  iVar2 = iStack_18;
  if (iVar3 == 0) {
    FUN_00401580();
    return 0;
  }
  puVar1 = *(undefined4 **)(iStack_18 + 4);
  *(int *)(iStack_18 + 0xc) = *(int *)(iStack_18 + 0xc) + 1;
  puVar6 = puVar1;
  for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined1 *)puVar6 = 0;
    puVar6 = (undefined4 *)((int)puVar6 + 1);
  }
  iVar3 = (*(code *)*local_4)(puVar1,uVar5);
  if (iVar3 != 0) {
    *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + -1;
    *(uint *)(iVar2 + 8) = uVar5;
    FUN_00401580();
    *unaff_EBP = iVar2;
    return 1;
  }
  FUN_00401580();
  *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + -1;
  FUN_00401580();
  return 0;
}


// FUN_0057bff0 at 0057bff0

undefined4 FUN_0057bff0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_8;
  int local_4;
  
  iVar1 = *param_1;
  if (param_2 == 0) {
    iVar2 = *(int *)(iVar1 + 0x454);
    while (iVar2 != 0) {
      iVar2 = *(int *)(iVar1 + 0x454);
      *(undefined4 *)(iVar1 + 0x454) = 0;
      *(undefined4 *)(iVar1 + 0x458) = 0;
      while (iVar2 != 0) {
        iVar2 = *(int *)(iVar2 + 0x14);
        FUN_0057beb0();
      }
      iVar2 = *(int *)(iVar1 + 0x454);
    }
    return 0;
  }
  local_4 = *(int *)(iVar1 + 0x454);
  local_8 = *(int *)(iVar1 + 0x458);
  *(undefined4 *)(iVar1 + 0x454) = 0;
  *(undefined4 *)(iVar1 + 0x458) = 0;
  iVar2 = local_4;
  iVar3 = local_4;
  iVar5 = 0;
  while (iVar4 = iVar5, iVar5 = iVar2, iVar5 != 0) {
    iVar2 = *(int *)(iVar5 + 0x14);
    if ((*(int *)(iVar5 + 0x10) == param_2) || (*(int *)(iVar5 + 0xc) == 1)) {
      local_4 = iVar2;
      if (iVar4 != 0) {
        *(int *)(iVar4 + 0x14) = iVar2;
        local_4 = iVar3;
      }
      if (local_8 == iVar5) {
        local_8 = iVar4;
      }
      FUN_0057beb0();
      iVar3 = local_4;
      iVar5 = iVar4;
    }
  }
  if (*(int *)(iVar1 + 0x454) == 0) {
    *(int *)(iVar1 + 0x454) = local_4;
    *(int *)(iVar1 + 0x458) = local_8;
    return 0;
  }
  *(int *)(*(int *)(iVar1 + 0x458) + 0x14) = local_4;
  *(int *)(iVar1 + 0x458) = local_8;
  return 0;
}


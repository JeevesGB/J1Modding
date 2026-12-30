// FUN_006191d4 at 006191d4

uint FUN_006191d4(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_2 == 0) {
    return 0;
  }
  iVar1 = FUN_0061828a(param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_006183a1(param_2);
    if (iVar1 == 0) {
      iVar1 = FUN_00618422(param_2);
      if (iVar1 == 0) {
        return 0;
      }
      uVar3 = *(uint *)(iVar1 + 0x24);
      uVar2 = *(uint *)(iVar1 + 0x28);
      goto LAB_0061921e;
    }
    uVar3 = *(uint *)(iVar1 + 0x24);
  }
  else {
    iVar1 = *(int *)(iVar1 + 4);
    uVar3 = *(uint *)(iVar1 + 0x28);
  }
  uVar2 = *(uint *)(iVar1 + 0x30);
LAB_0061921e:
  if (uVar3 <= param_3) {
    return 0;
  }
  while (param_3 = param_3 + 1, param_3 < uVar3) {
    uVar2 = *(uint *)(uVar2 + 0x34);
  }
  return ~uVar2;
}


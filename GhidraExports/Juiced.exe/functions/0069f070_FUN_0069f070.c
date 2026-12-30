// FUN_0069f070 at 0069f070

void FUN_0069f070(int param_1,int param_2,int *param_3,undefined4 param_4,int param_5,int *param_6,
                 int param_7)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 local_8;
  
  iVar3 = param_1;
  iVar2 = *(int *)(param_1 + 0x1c8);
  if (*(int *)(param_1 + 0x13c) <= *(int *)(iVar2 + 0x5c)) {
    piVar1 = (int *)(param_1 + 0x24);
    local_8 = *(int *)(param_1 + 0xdc);
    param_1 = 0;
    if (0 < *piVar1) {
      iVar6 = iVar2 + 0xc;
      do {
        (**(code **)(iVar6 + 0x28))
                  (iVar3,local_8,
                   *(int *)(param_2 + param_1 * 4) + *(int *)(iVar6 + 0x58) * *param_3 * 4,iVar6);
        param_1 = param_1 + 1;
        local_8 = local_8 + 0x54;
        iVar6 = iVar6 + 4;
      } while (param_1 < *(int *)(iVar3 + 0x24));
    }
    *(undefined4 *)(iVar2 + 0x5c) = 0;
  }
  uVar7 = *(int *)(iVar3 + 0x13c) - *(int *)(iVar2 + 0x5c);
  if (*(uint *)(iVar2 + 0x60) < uVar7) {
    uVar7 = *(uint *)(iVar2 + 0x60);
  }
  uVar4 = param_7 - *param_6;
  if (uVar4 < uVar7) {
    uVar7 = uVar4;
  }
  (**(code **)(*(int *)(iVar3 + 0x1cc) + 4))
            (iVar3,iVar2 + 0xc,*(undefined4 *)(iVar2 + 0x5c),param_5 + *param_6 * 4,uVar7);
  iVar6 = *(int *)(iVar2 + 0x60);
  *param_6 = *param_6 + uVar7;
  iVar3 = *(int *)(iVar3 + 0x13c);
  iVar5 = *(int *)(iVar2 + 0x5c) + uVar7;
  *(uint *)(iVar2 + 0x60) = iVar6 - uVar7;
  *(int *)(iVar2 + 0x5c) = iVar5;
  if (iVar3 <= iVar5) {
    *param_3 = *param_3 + 1;
  }
  return;
}


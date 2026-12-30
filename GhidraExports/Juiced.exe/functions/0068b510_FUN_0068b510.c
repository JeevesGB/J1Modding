// FUN_0068b510 at 0068b510

int __fastcall FUN_0068b510(int *param_1)

{
  int iVar1;
  uint uVar2;
  int local_18 [4];
  int *local_8;
  
  local_8 = (int *)((uint *)param_1[0x40])[4];
  uVar2 = *(uint *)param_1[0x40] & 0xfffff;
  if (param_1[0x22] != *(int *)(*(int *)(param_1[5] + *local_8 * 4) + 4)) {
    iVar1 = (**(code **)(*param_1 + 0x80))(param_1[0x3f],local_18,uVar2,0,0);
    if (iVar1 < 0) {
      return iVar1;
    }
    local_8 = local_18;
  }
  iVar1 = FUN_0068a099(0x24,local_8,uVar2,*(undefined4 *)(param_1[0x40] + 8),0,0,uVar2,0,0,0,0);
  if (-1 < iVar1) {
    if ((local_8 == local_18) &&
       (iVar1 = FUN_0068a099(1,*(undefined4 *)(param_1[0x40] + 0x10),uVar2,local_18,0,0,uVar2,0,0,0,
                             0), iVar1 < 0)) {
      return iVar1;
    }
    iVar1 = 0;
  }
  return iVar1;
}


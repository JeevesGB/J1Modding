// FUN_0068be81 at 0068be81

int __fastcall FUN_0068be81(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *local_c;
  int *local_8;
  
  uVar1 = *(uint *)param_1[0x40] & 0xfffff;
  local_c = param_1;
  local_8 = param_1;
  if (uVar1 == 1) {
    uVar3 = 5;
  }
  else if (uVar1 == 3) {
    uVar3 = 8;
  }
  else {
    if (uVar1 != 4) {
      iVar2 = (**(code **)(*param_1 + 0x80))(param_1[0x3f],&local_c,2,0,0);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = FUN_0068a099(5,&local_c,2,*(int *)(param_1[0x40] + 8),*(int *)(param_1[0x40] + 8) + 8,
                           0,2,0,0,0,0);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = FUN_0068a099(2,*(undefined4 *)(param_1[0x40] + 0x10),
                           *(undefined4 *)(param_1[0x40] + 0xc),&local_c,&local_8,0,1,0,0,0,0);
      if (iVar2 < 0) {
        return iVar2;
      }
      return 0;
    }
    uVar3 = 9;
  }
  iVar2 = FUN_0068b8a6(uVar3,0);
  return iVar2;
}


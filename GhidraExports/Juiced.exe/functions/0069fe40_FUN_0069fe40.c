// FUN_0069fe40 at 0069fe40

void FUN_0069fe40(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (0x10 < *(uint *)(param_2 + 0x28)) {
    iVar2 = 0;
    if (0 < param_1[0x4f]) {
      do {
        if ((*(byte *)(param_3 + iVar2 * 4) & 7) != 0) {
          iVar1 = *param_1;
          *(undefined4 *)(iVar1 + 0x14) = 2;
          (**(code **)(iVar1 + 4))(param_1,0xffffffff);
          break;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_1[0x4f]);
    }
    if ((iVar2 == param_1[0x4f]) && ((param_1[0x12] == 5 || (param_1[0x12] == 6)))) {
      FUN_0069f7f0(param_1,param_3);
      return;
    }
  }
  FUN_0069f6c0(param_2,param_3);
  return;
}


// FUN_00669618 at 00669618

undefined4 __thiscall FUN_00669618(int param_1,int param_2,uint *param_3,undefined4 *param_4)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = *(uint *)(param_2 + 0x6c);
  bVar1 = *(byte *)(param_2 + 0x6d);
  *param_3 = (uint)bVar1;
  uVar2 = uVar2 & 0xff;
  uVar3 = 1;
  if (uVar2 == 1) {
    uVar2 = *(uint *)(param_1 + 0x28);
  }
  else {
    uVar3 = 3;
    if (uVar2 != 3) {
      return 0x80004005;
    }
    uVar2 = *(uint *)(param_1 + 0x3c);
  }
  if (uVar2 <= bVar1) {
    return 0x80004005;
  }
  *param_4 = uVar3;
  return 0;
}


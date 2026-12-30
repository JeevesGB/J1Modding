// FUN_0065e584 at 0065e584

undefined4 __thiscall
FUN_0065e584(int *param_1,int param_2,uint *param_3,undefined4 *param_4,undefined4 *param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = (**(code **)(*param_1 + 0x54))(*(undefined4 *)(param_2 + 0x6c));
  uVar2 = (**(code **)(*param_1 + 0x58))(*(undefined4 *)(param_2 + 0x6c));
  *param_3 = uVar2;
  if ((*(byte *)(param_1 + 0x1c) & 0x40) == 0) {
    uVar3 = 0;
    if (iVar1 == 0xb) {
      if (3 < uVar2) {
        return 0x80004005;
      }
      *param_4 = 8;
    }
    else if (iVar1 == 0xd) {
      if (uVar2 != 0) {
        return 0x80004005;
      }
      uVar3 = 1;
      *param_4 = 9;
    }
    else if (iVar1 == 0x11) {
      if (uVar2 != 0) {
        return 0x80004005;
      }
      *param_4 = 0x11;
      *param_3 = 1;
    }
    else if (iVar1 == 0x12) {
      if (uVar2 != 0) {
        return 0x80004005;
      }
      *param_4 = 0x11;
      *param_3 = 0;
    }
    else {
      if (iVar1 != 0xffff) {
        return 0x80004005;
      }
      *param_4 = 0;
      uVar3 = 0;
    }
    if (param_5 == (undefined4 *)0x0) {
      return 0;
    }
    *param_5 = uVar3;
    return 0;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  if (iVar1 == 5) {
    if ((*param_3 != 0) || (param_5 == (undefined4 *)0x0)) goto LAB_0065e5e0;
    *param_5 = 1;
  }
  if (iVar1 == 0xffff) {
    *param_4 = 0;
    return 0;
  }
LAB_0065e5e0:
  *param_4 = 6;
  *param_3 = *(uint *)(param_2 + 0xc);
  return 0;
}


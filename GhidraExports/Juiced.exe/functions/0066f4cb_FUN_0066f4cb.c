// FUN_0066f4cb at 0066f4cb

undefined4 __thiscall
FUN_0066f4cb(int *param_1,int param_2,uint *param_3,undefined4 *param_4,undefined4 *param_5)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x54))(*(undefined4 *)(param_2 + 0x6c));
  uVar2 = (**(code **)(*param_1 + 0x58))(*(undefined4 *)(param_2 + 0x6c));
  *param_3 = uVar2;
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  if (iVar1 == 1) {
    if (*param_3 != 0) {
      return 0x80004005;
    }
    *param_4 = 4;
    *param_3 = 0;
    return 0;
  }
  if (iVar1 == 5) {
    if (*param_3 != 0) {
      return 0x80004005;
    }
    *param_4 = 4;
    *param_3 = 2;
  }
  else {
    if (iVar1 != 0xc) {
      if (iVar1 == 0xb) {
        if (1 < *param_3) {
          return 0x80004005;
        }
        *param_4 = 5;
        return 0;
      }
      if (iVar1 == 6) {
        if (*param_3 < 8) {
          *param_4 = 6;
          return 0;
        }
        return 0x80004005;
      }
      if (iVar1 != 0xffff) {
        return 0x80004005;
      }
      *param_4 = 0;
      return 0;
    }
    if (*param_3 != 0) {
      return 0x80004005;
    }
    *param_4 = 4;
    *param_3 = 1;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 1;
  }
  return 0;
}


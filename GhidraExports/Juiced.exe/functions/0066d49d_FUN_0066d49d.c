// FUN_0066d49d at 0066d49d

undefined4 __thiscall
FUN_0066d49d(int *param_1,int param_2,uint *param_3,undefined4 *param_4,undefined4 *param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 local_8;
  
  local_8 = 1;
  iVar1 = (**(code **)(*param_1 + 0x54))(*(undefined4 *)(param_2 + 0x6c));
  uVar2 = (**(code **)(*param_1 + 0x58))(*(undefined4 *)(param_2 + 0x6c));
  *param_3 = uVar2;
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
    *param_4 = 9;
  }
  else {
    if (iVar1 != 0xffff) {
      return 0x80004005;
    }
    *param_4 = 0;
    local_8 = 0;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = local_8;
  }
  return 0;
}


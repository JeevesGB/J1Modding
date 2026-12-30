// FUN_0065e672 at 0065e672

undefined4 __thiscall FUN_0065e672(int *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x54))(*(undefined4 *)(param_2 + 0x6c));
  if (iVar1 == 0xffff) {
    *param_4 = 0;
    uVar2 = (**(code **)(*param_1 + 0x58))(*(undefined4 *)(param_2 + 0x6c));
  }
  else {
    if (iVar1 == 0x11) {
      *param_4 = 0x11;
      *param_3 = 1;
      return 0;
    }
    if (iVar1 == 0x12) {
      *param_4 = 0x11;
      *param_3 = 0;
      return 0;
    }
    *param_4 = 1;
    uVar2 = *(undefined4 *)(param_2 + 0xc);
  }
  *param_3 = uVar2;
  return 0;
}


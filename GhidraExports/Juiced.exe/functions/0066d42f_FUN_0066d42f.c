// FUN_0066d42f at 0066d42f

undefined4 __thiscall FUN_0066d42f(int *param_1,int param_2,uint *param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x54))(*(undefined4 *)(param_2 + 0x6c));
  uVar2 = (**(code **)(*param_1 + 0x58))(*(undefined4 *)(param_2 + 0x6c));
  *param_3 = uVar2;
  if (iVar1 == 0xb) {
    if ((uint)param_1[10] <= uVar2) {
      return 0x80004005;
    }
    *param_4 = 1;
  }
  else if (iVar1 == 6) {
    if (7 < uVar2) {
      return 0x80004005;
    }
    *param_4 = 3;
  }
  else {
    if (iVar1 != 0xffff) {
      return 0x80004005;
    }
    *param_4 = 0;
  }
  return 0;
}


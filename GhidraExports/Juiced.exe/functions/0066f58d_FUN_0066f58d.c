// FUN_0066f58d at 0066f58d

undefined4 __thiscall FUN_0066f58d(int *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x54))(*(undefined4 *)(param_2 + 0x6c));
  if (iVar1 == 0xffff) {
    *param_4 = 0;
    uVar2 = (**(code **)(*param_1 + 0x58))(*(undefined4 *)(param_2 + 0x6c));
  }
  else {
    *param_4 = 1;
    uVar2 = *(undefined4 *)(param_2 + 0xc);
  }
  *param_3 = uVar2;
  return 0;
}


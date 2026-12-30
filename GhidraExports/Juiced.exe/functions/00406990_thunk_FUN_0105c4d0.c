// thunk_FUN_0105c4d0 at 00406990

void __thiscall thunk_FUN_0105c4d0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if ((((iVar1 != param_2) || (iVar1 == 0xb)) || (iVar1 == 0xc)) ||
     ((iVar1 == 0xd || (param_3 != 0)))) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x18) = 1;
    *(int *)(param_1 + 0x18) = param_2;
    *(int *)(param_1 + 0xa4) = param_3;
    *(undefined4 *)(param_1 + 0xb0) = 1;
  }
  *(undefined4 *)(param_1 + 0x164) = 0;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  FUN_00406300(0x3ca3d70a);
  return;
}


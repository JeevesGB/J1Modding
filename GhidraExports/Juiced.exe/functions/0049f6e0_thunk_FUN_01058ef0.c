// thunk_FUN_01058ef0 at 0049f6e0

void __thiscall thunk_FUN_01058ef0(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  if (param_1[0x18] != 0) {
    if (param_1[0x15] != 0) {
      iVar1 = *(int *)(*(int *)**(undefined4 **)
                                 (*(int *)(*(int *)(DAT_01056ca0 >> 9 | DAT_01056ca0 << 0x17) + 0x34
                                          ) + 0xc) + 0xc);
      *(undefined4 *)(*(int *)(iVar1 + 4) + 0x18) = 1;
      *(undefined4 *)(iVar1 + 0x18) = 0;
      *(undefined4 *)(iVar1 + 0xa4) = 1;
      *(undefined4 *)(iVar1 + 0xb0) = 1;
      *(undefined4 *)(iVar1 + 0x164) = 0;
      *(undefined4 *)(iVar1 + 0xf4) = 0;
      FUN_00406300(0x3ca3d70a);
      param_1[8] = param_2;
      return;
    }
    FUN_005347b0();
    FUN_00534440(0xbfc90fdb);
    *(undefined4 *)(param_2 + 0x14) = *param_1;
    *(undefined4 *)(param_2 + 0x24) = param_1[1];
    *(undefined4 *)(param_2 + 0x34) = param_1[2];
    FUN_00534170();
    param_1[8] = param_2;
  }
  return;
}


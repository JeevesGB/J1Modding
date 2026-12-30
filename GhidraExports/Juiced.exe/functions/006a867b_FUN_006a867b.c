// FUN_006a867b at 006a867b

void FUN_006a867b(int param_1)

{
  *(undefined2 *)(param_1 + 0x16b0) = 0;
  *(undefined4 *)(param_1 + 0x16b4) = 0;
  *(int *)(param_1 + 0xb10) = param_1 + 0x8c;
  *(int *)(param_1 + 0xb1c) = param_1 + 0x980;
  *(undefined ***)(param_1 + 0xb18) = &PTR_DAT_006e6bd0;
  *(undefined ***)(param_1 + 0xb24) = &PTR_DAT_006e6be4;
  *(int *)(param_1 + 0xb28) = param_1 + 0xa74;
  *(undefined **)(param_1 + 0xb30) = &DAT_006e6bf8;
  *(undefined4 *)(param_1 + 0x16ac) = 8;
  FUN_006a76c4();
  return;
}


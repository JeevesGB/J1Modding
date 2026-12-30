// FUN_00511640 at 00511640

void __fastcall FUN_00511640(int param_1,undefined4 *param_2)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 4) + 4) + 8 +
                    *(int *)(param_1 + 0x24));
    *piVar1 = *piVar1 + 1;
    *param_2 = *(undefined4 *)(param_1 + 0x24);
    return;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x24);
  return;
}


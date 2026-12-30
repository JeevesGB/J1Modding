// FUN_0064e4fc at 0064e4fc

void __thiscall FUN_0064e4fc(int param_1,int param_2,int *param_3,int param_4)

{
  uint uVar1;
  
  if (*(int *)(param_2 + 0x38) != param_4) {
    *(int *)(param_2 + 0x38) = param_4;
    *param_3 = *param_3 + 1;
    uVar1 = 0;
    if (*(int *)(param_2 + 0x14) != 0) {
      do {
        FUN_0064e4fc(*(undefined4 *)
                      (*(int *)(param_1 + 0x18) + *(int *)(*(int *)(param_2 + 0x18) + uVar1 * 4) * 4
                      ),param_3,param_4);
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(uint *)(param_2 + 0x14));
    }
  }
  return;
}


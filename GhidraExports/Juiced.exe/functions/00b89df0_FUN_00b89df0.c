// FUN_00b89df0 at 00b89df0

void __thiscall FUN_00b89df0(int param_1,int param_2)

{
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < 0x20; local_8 = local_8 + 1) {
    if ((*(int *)(param_1 + 4 + local_8 * 8) != 0) && (local_8 != param_2)) {
      (*DAT_0104d586)(*(undefined4 *)(param_1 + 4 + local_8 * 8));
      *(undefined4 *)(param_1 + 4 + local_8 * 8) = 0;
    }
  }
  return;
}


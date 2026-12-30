// FUN_0055b640 at 0055b640

/* WARNING: Removing unreachable block (ram,0x0055b68f) */

void __fastcall FUN_0055b640(int *param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_1[6] - param_1[5] >> 2 != 0) {
    do {
      (**(code **)(*param_1 + 0x30))(*(undefined4 *)(param_1[5] + uVar1 * 4));
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(param_1[6] - param_1[5] >> 2));
  }
  param_1[6] = param_1[5];
  FUN_0040b03c();
  return;
}


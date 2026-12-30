// FUN_004f3e00 at 004f3e00

/* WARNING: Removing unreachable block (ram,0x004f3e1e) */

void __thiscall FUN_004f3e00(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int in_EAX;
  
  *(undefined4 *)(param_1 + 0x130) = *(undefined4 *)(param_1 + 300);
  for (; in_EAX != 0; in_EAX = in_EAX + -1) {
    puVar1 = *(undefined4 **)(param_1 + 0x130);
    if (puVar1 == *(undefined4 **)(param_1 + 0x138)) {
      FUN_00596120(puVar1,param_2,1,1);
    }
    else {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *param_2;
      }
      *(int *)(param_1 + 0x130) = *(int *)(param_1 + 0x130) + 4;
    }
    param_2 = param_2 + 1;
  }
  return;
}


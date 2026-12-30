// FUN_004f3d90 at 004f3d90

/* WARNING: Removing unreachable block (ram,0x004f3dae) */

void __thiscall FUN_004f3d90(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int in_EAX;
  
  *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_1 + 0x114);
  for (; in_EAX != 0; in_EAX = in_EAX + -1) {
    puVar1 = *(undefined4 **)(param_1 + 0x118);
    if (puVar1 == *(undefined4 **)(param_1 + 0x120)) {
      FUN_00596120(puVar1,param_2,1,1);
    }
    else {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *param_2;
      }
      *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + 4;
    }
    param_2 = param_2 + 1;
  }
  return;
}


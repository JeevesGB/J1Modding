// FUN_0055cc90 at 0055cc90

undefined4 __thiscall FUN_0055cc90(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(int *)(param_1 + 0x4c) == 0) {
    return 0;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x1c);
  local_8 = 1;
  local_4 = param_3;
  if (puVar1 != *(undefined4 **)(param_1 + 0x24)) {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 1;
      puVar1[1] = param_3;
    }
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 8;
    return 1;
  }
  FUN_0055d3d0(&local_8,1,1);
  return 1;
}


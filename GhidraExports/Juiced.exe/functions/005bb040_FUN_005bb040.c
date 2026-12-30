// FUN_005bb040 at 005bb040

void __thiscall FUN_005bb040(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 ***unaff_ESI;
  undefined4 **local_10 [2];
  undefined4 *local_8 [2];
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 == (int *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x128);
    return;
  }
  (**(code **)(*piVar1 + 0x3c))(piVar1);
  if ((local_10 == unaff_ESI) && (local_8 == local_10[0])) {
    *(undefined4 *)(param_1 + 0x128) = 1;
  }
  if (*(int *)(param_1 + 0x124) <= (int)local_8) {
    if (((int)local_8 <= *(int *)(param_1 + 0x124)) &&
       (local_10 < *(undefined4 ****)(param_1 + 0x120))) {
      *local_8[0] = *(undefined4 *)(param_1 + 0x128);
      return;
    }
    *(undefined4 *)(param_1 + 0x128) = 1;
  }
  *local_8[0] = *(undefined4 *)(param_1 + 0x128);
  return;
}


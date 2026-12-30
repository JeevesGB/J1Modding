// thunk_FUN_005eac85 at 005ead62

undefined4 __fastcall thunk_FUN_005eac85(byte *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 8);
  if ((piVar1 != (int *)0x0) || (piVar1 = *(int **)(param_1 + 4), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x38))(piVar1);
  }
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 8) != 0)) &&
      (*(int *)(param_1 + 0x10) != 0)) && ((*param_1 & 1) == 0)) {
    FUN_005e2195(1);
    iVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x78))
                      (*(int **)(param_1 + 0x10),*(undefined4 *)(param_1 + 8),0,
                       *(undefined4 *)(param_1 + 4),0);
    FUN_005e2195(0);
    if (iVar2 < 0) {
      FUN_005e2195(1);
      FUN_005eaba6(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 4));
      FUN_005e2195(0);
    }
  }
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
  }
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    param_1[0x13] = 0;
  }
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
  }
  return 0;
}


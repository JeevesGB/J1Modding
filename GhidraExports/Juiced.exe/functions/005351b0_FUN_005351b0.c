// FUN_005351b0 at 005351b0

undefined4 __thiscall FUN_005351b0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined1 local_14 [20];
  
  *param_2 = *(undefined4 *)(param_1 + 100);
  param_2[1] = *(undefined4 *)(param_1 + 0x68);
  param_2[2] = *(undefined4 *)(param_1 + 0x6c);
  param_2[3] = *(undefined4 *)(param_1 + 0x70);
  param_2[4] = *(undefined4 *)(param_1 + 0x74);
  piVar1 = (int *)**(int **)(param_1 + 0x84);
  if (piVar1 != *(int **)(param_1 + 0x84)) {
    do {
      FUN_005351b0(local_14);
      FUN_00535000(local_14);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(param_1 + 0x84));
  }
  return 1;
}


// FUN_004efa90 at 004efa90

undefined4 __fastcall FUN_004efa90(int param_1)

{
  undefined4 *puVar1;
  
  if (*(int *)(param_1 + 0x78) == 0) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  puVar1 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x68) + 4))(0);
  puVar1[1] = *(undefined4 *)(param_1 + 0xc);
  puVar1[2] = *(undefined4 *)(param_1 + 0x84);
  puVar1[3] = *(undefined4 *)(param_1 + 0x88);
  puVar1[4] = *(undefined4 *)(param_1 + 0x8c);
  puVar1[5] = *(undefined4 *)(param_1 + 0x90);
  puVar1[6] = *(undefined4 *)(param_1 + 0x94);
  puVar1[7] = *(undefined4 *)(param_1 + 0x98);
  puVar1[8] = *(undefined4 *)(param_1 + 0x9c);
  puVar1[9] = *(undefined4 *)(param_1 + 0xa0);
  puVar1[10] = *(undefined4 *)(param_1 + 0xa4);
  (**(code **)*puVar1)(*(undefined4 *)(param_1 + 0xa8));
  puVar1[0xc] = *(undefined4 *)(param_1 + 0x14);
  puVar1[0xd] = *(undefined4 *)(param_1 + 0x18);
  return 1;
}


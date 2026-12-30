// FUN_00599370 at 00599370

void __thiscall FUN_00599370(int param_1,float param_2)

{
  undefined1 local_8 [4];
  undefined4 local_4;
  
  param_2 = param_2 + *(float *)(param_1 + 0x94);
  *(float *)(param_1 + 0x94) = param_2;
  if (5.0 < param_2) {
    *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + 1;
    local_4 = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(param_1 + 0x94) = 0;
    local_8[0] = 0xd7;
    FUN_00598f30(0xfffffffe,local_8,8,0);
  }
  return;
}


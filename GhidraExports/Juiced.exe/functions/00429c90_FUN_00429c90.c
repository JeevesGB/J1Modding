// FUN_00429c90 at 00429c90

void FUN_00429c90(float param_1)

{
  int iVar1;
  int in_EAX;
  
  iVar1 = *(int *)(in_EAX + 0x168);
  if (param_1 < -1.0) {
    *(undefined4 *)(iVar1 + 0x354) = 0xbf800000;
    return;
  }
  if (1.0 < param_1) {
    *(undefined4 *)(iVar1 + 0x354) = 0x3f800000;
    return;
  }
  *(float *)(iVar1 + 0x354) = param_1;
  return;
}


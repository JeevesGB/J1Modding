// FUN_004b1e20 at 004b1e20

undefined4 FUN_004b1e20(void)

{
  int in_EAX;
  
  if (*(float *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 8 + *(int *)(in_EAX + 8) * 4) + 0x334) *
      1.25 < *(float *)(in_EAX + 0xc)) {
    return 1;
  }
  return 0;
}


// FUN_004b1e60 at 004b1e60

undefined4 FUN_004b1e60(void)

{
  int in_EAX;
  
  if (*(float *)(in_EAX + 0xc) <
      *(float *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 8 + *(int *)(in_EAX + 8) * 4) + 0x334) *
      0.75) {
    return 1;
  }
  return 0;
}


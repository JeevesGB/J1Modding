// FUN_00564230 at 00564230

void FUN_00564230(void)

{
  int in_EAX;
  uint uVar1;
  
  if ((*(int *)(in_EAX + 0x3c) - *(int *)(in_EAX + 0x38) & 0xfffffffcU) != 0) {
    uVar1 = 0;
    if (*(int *)(in_EAX + 0x3c) - *(int *)(in_EAX + 0x38) >> 2 != 0) {
      do {
        *(uint *)(*(int *)(in_EAX + 0x38) + uVar1 * 4) = uVar1;
        uVar1 = uVar1 + 1;
      } while (uVar1 < (uint)(*(int *)(in_EAX + 0x3c) - *(int *)(in_EAX + 0x38) >> 2));
    }
    DAT_0075a330 = in_EAX;
    _qsort(*(void **)(in_EAX + 0x38),*(int *)(in_EAX + 0x3c) - *(int *)(in_EAX + 0x38) >> 2,4,
           (_PtFuncCompare *)&LAB_005641a0);
  }
  return;
}


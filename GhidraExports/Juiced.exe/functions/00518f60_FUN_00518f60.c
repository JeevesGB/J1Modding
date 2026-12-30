// FUN_00518f60 at 00518f60

void FUN_00518f60(void)

{
  int iVar1;
  int iVar2;
  int *in_EAX;
  int iVar3;
  
  FUN_005198c0();
  iVar3 = 0;
  if (0 < in_EAX[4]) {
    do {
      iVar1 = *(int *)(*in_EAX + iVar3 * 4);
      iVar2 = *(int *)(iVar1 + 8);
      if (iVar2 != 0) {
        FUN_0051cd60(*(undefined4 *)(DAT_0075e0ec + 0x204),iVar2);
        *(undefined4 *)(iVar1 + 8) = 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < in_EAX[4]);
  }
  return;
}


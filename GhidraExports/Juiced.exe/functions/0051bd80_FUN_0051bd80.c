// FUN_0051bd80 at 0051bd80

void FUN_0051bd80(void)

{
  int iVar1;
  
  for (iVar1 = DAT_0075e134; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    FUN_0051cdf0(*(undefined4 *)(DAT_0075e0ec + 0x204),
                 (-(uint)(*(int *)(iVar1 + 0x14) != 0) & 0x10) + 0x208,*(undefined4 *)(iVar1 + 0x18)
                 ,0,iVar1,0);
  }
  return;
}


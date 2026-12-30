// FUN_00576910 at 00576910

int FUN_00576910(int *param_1)

{
  int iVar1;
  int iVar2;
  int unaff_EBX;
  
  iVar1 = *param_1;
  if (unaff_EBX < 1) {
    return 0;
  }
  iVar2 = FUN_0057e1a0(&stack0xffffffe4);
  if (iVar2 == 0) {
    FUN_0057e090(&stack0xffffffc8);
    *(int *)(iVar1 + 0x448) = *(int *)(iVar1 + 0x448) + 1;
    iVar2 = FUN_0057e1a0(&stack0xffffffe4);
  }
  return iVar2;
}


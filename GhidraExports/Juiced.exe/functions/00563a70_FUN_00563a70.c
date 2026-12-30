// FUN_00563a70 at 00563a70

void FUN_00563a70(void)

{
  int iVar1;
  int *unaff_EBX;
  int iVar2;
  
  iVar1 = unaff_EBX[1];
  for (iVar2 = *unaff_EBX; iVar2 != iVar1; iVar2 = iVar2 + 0x30) {
    if (*(int *)(iVar2 + 0x1c) != 0) {
      FUN_0059ade0();
    }
  }
  if (*unaff_EBX != 0) {
    FUN_0059ade0();
    return;
  }
  return;
}


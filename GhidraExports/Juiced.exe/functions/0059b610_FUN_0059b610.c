// FUN_0059b610 at 0059b610

void FUN_0059b610(void)

{
  int iVar1;
  int *unaff_EBX;
  int iVar2;
  
  iVar1 = unaff_EBX[1];
  for (iVar2 = *unaff_EBX; iVar2 != iVar1; iVar2 = iVar2 + 8) {
    if (*(int *)(iVar2 + 4) != 0) {
      FUN_00401420();
      *(undefined4 *)(iVar2 + 4) = 0;
    }
  }
  if (*unaff_EBX != 0) {
    FUN_0059ade0();
    return;
  }
  return;
}


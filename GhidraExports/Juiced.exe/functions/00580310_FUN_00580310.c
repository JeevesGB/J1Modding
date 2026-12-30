// FUN_00580310 at 00580310

void FUN_00580310(void)

{
  int iVar1;
  int iVar2;
  int *unaff_ESI;
  
  iVar1 = unaff_ESI[7];
  if (*unaff_ESI != 0) {
    while (iVar2 = iVar1, iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 4);
      *(int *)(iVar2 + 4) = DAT_0075c944;
      DAT_0075c944 = iVar2;
    }
    if (DAT_0075c918 != (code *)0x0) {
      (*DAT_0075c918)(unaff_ESI[5]);
    }
    *unaff_ESI = 0;
  }
  return;
}


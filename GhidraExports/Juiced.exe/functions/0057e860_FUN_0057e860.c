// FUN_0057e860 at 0057e860

void FUN_0057e860(void)

{
  byte *pbVar1;
  int iVar2;
  DWORD DVar3;
  int unaff_ESI;
  
  DVar3 = GetTickCount();
  iVar2 = *(int *)(unaff_ESI + 8);
  while ((iVar2 != 0 && (*(int *)(iVar2 + 0x1c) + 0x9c4U < DVar3))) {
    pbVar1 = (byte *)(*(int *)(unaff_ESI + 8) + 0x15);
    *pbVar1 = *pbVar1 | 0x10;
    pbVar1 = (byte *)(*(int *)(unaff_ESI + 8) + 0x15);
    *pbVar1 = *pbVar1 & 0xf3;
    (**(code **)(unaff_ESI + 0x40))();
    if (*(int *)(unaff_ESI + 8) != 0) {
      iVar2 = *(int *)(*(int *)(unaff_ESI + 8) + 0x20);
      *(int *)(unaff_ESI + 8) = iVar2;
      if (iVar2 == 0) {
        *(undefined4 *)(unaff_ESI + 0xc) = 0;
      }
      *(int *)(unaff_ESI + 0x10) = *(int *)(unaff_ESI + 0x10) + -1;
    }
    iVar2 = *(int *)(unaff_ESI + 8);
  }
  return;
}


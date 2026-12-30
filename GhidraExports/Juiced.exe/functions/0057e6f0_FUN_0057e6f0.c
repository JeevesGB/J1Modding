// FUN_0057e6f0 at 0057e6f0

void FUN_0057e6f0(int param_1)

{
  byte bVar1;
  int iVar2;
  DWORD DVar3;
  int unaff_EDI;
  
  iVar2 = FUN_005ca650();
  FUN_0056a060();
  if (iVar2 != 0) {
    bVar1 = *(byte *)(unaff_EDI + 0x14);
    if ((bVar1 & 4) == 0) {
      bVar1 = bVar1 | 2;
    }
    else {
      bVar1 = bVar1 | 1;
    }
    *(byte *)(unaff_EDI + 0x14) = bVar1;
    *(byte *)(unaff_EDI + 0x14) = *(byte *)(unaff_EDI + 0x14) & 0xf3;
    DVar3 = GetTickCount();
    *(DWORD *)(unaff_EDI + 0x1c) = DVar3 - *(int *)(unaff_EDI + 0x1c);
    FUN_0057e2e0();
    (**(code **)(param_1 + 0x40))(param_1,0);
  }
  return;
}


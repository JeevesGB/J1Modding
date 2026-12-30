// FUN_005783b0 at 005783b0

int FUN_005783b0(undefined4 param_1)

{
  int iVar1;
  DWORD DVar2;
  int unaff_EDI;
  
  iVar1 = FUN_0057bc60();
  if (iVar1 == 0) {
    FUN_00573190();
    FUN_00573270();
    FUN_0057bcd0(param_1);
    DVar2 = GetTickCount();
    *(DWORD *)(unaff_EDI + 0x30) = DVar2;
    iVar1 = 0;
  }
  return iVar1;
}


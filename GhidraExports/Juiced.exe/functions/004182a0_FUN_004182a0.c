// FUN_004182a0 at 004182a0

undefined4 FUN_004182a0(void)

{
  int iVar1;
  UINT uType;
  LPCWSTR lpText;
  undefined4 uVar2;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  wchar_t *lpCaption;
  int local_14 [5];
  
  iVar1 = _rand();
  DAT_0079d864 = DAT_0079d864 + 1;
  FUN_005c9ebf(DAT_0079d864 + iVar1);
  _rand();
  uType = FUN_005a13a0();
  if (uType == 0) {
    lpCaption = L"Juiced";
    lpText = (LPCWSTR)FUN_0059ba20();
    MessageBoxW((HWND)0x0,lpText,lpCaption,uType);
    return 0;
  }
  uVar2 = FUN_0059aef0(local_14);
  FUN_0040da40(&DAT_007666c0,uVar2);
  if (local_14[0] != 0) {
    FUN_00401420();
  }
  FUN_0059af90();
  uVar2 = thunk_FUN_00418331(unaff_ESI,unaff_EBX);
  return uVar2;
}


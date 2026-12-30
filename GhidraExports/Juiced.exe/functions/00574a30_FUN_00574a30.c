// FUN_00574a30 at 00574a30

int __fastcall FUN_00574a30(int param_1)

{
  int iVar1;
  char *_Dest;
  int iVar2;
  int *unaff_EDI;
  
  iVar1 = *unaff_EDI;
  iVar2 = FUN_005798d0();
  if (iVar2 == 0) {
    if (param_1 == 4) {
      _Dest = (char *)*unaff_EDI;
      _strncpy(_Dest,"The server has refused the connection.",0x100);
      _Dest[0xff] = '\0';
      FUN_00579720(_Dest + 0x4aa);
      _Dest[0x434] = '\a';
      _Dest[0x435] = '\x01';
      _Dest[0x436] = '\0';
      _Dest[0x437] = '\0';
      FUN_0057bd90();
      return 4;
    }
    if (param_1 != 0) {
      *(undefined4 *)(iVar1 + 500) = 2;
    }
    iVar2 = 0;
  }
  return iVar2;
}


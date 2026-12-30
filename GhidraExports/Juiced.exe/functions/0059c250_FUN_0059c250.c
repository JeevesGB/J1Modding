// FUN_0059c250 at 0059c250

undefined4 FUN_0059c250(void)

{
  LANGID LVar1;
  uint uVar2;
  
  uVar2 = DAT_0071d5d0;
  if ((int)DAT_0071d5d0 < 0) {
    LVar1 = GetUserDefaultLangID();
    uVar2 = (uint)LVar1;
  }
  switch(uVar2 & 0x3ff) {
  case 7:
    return 2;
  default:
    return 0;
  case 10:
    return 4;
  case 0xc:
    return 1;
  case 0x10:
    return 3;
  }
}


// FUN_00568aa0 at 00568aa0

int __fastcall FUN_00568aa0(byte *param_1)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_1 != (byte *)0x0) {
    bVar1 = *param_1;
    while (bVar1 != 0) {
      if (((*param_1 & 0xe0) == 0xc0) && ((param_1[1] & 0xc0) == 0x80)) {
        param_1 = param_1 + 2;
      }
      else if (((*param_1 & 0xf0) == 0xe0) &&
              (((param_1[1] & 0xc0) == 0x80 && ((param_1[2] & 0xc0) == 0x80)))) {
        param_1 = param_1 + 3;
      }
      else {
        param_1 = param_1 + 1;
      }
      iVar2 = iVar2 + 1;
      bVar1 = *param_1;
    }
    return iVar2;
  }
  return 0;
}


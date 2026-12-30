// FUN_00401390 at 00401390

uint __cdecl FUN_00401390(UINT param_1)

{
  int iVar1;
  
  if ((0x6d < (int)param_1) && ((int)param_1 < 299)) {
    if (DAT_0040f7d8 == 2) {
      param_1 = param_1 + 3;
    }
    else if (DAT_0040f7d8 == 3) {
      param_1 = param_1 + 2;
    }
    else {
      param_1 = param_1 + DAT_0040f7d8;
    }
  }
  if (DAT_0040f7c4 != (HINSTANCE)0x0) {
    iVar1 = LoadStringA(DAT_0040f7c4,param_1,&DAT_0040fbf8,0x200);
    return -(uint)(iVar1 != 0) & 0x40fbf8;
  }
  return 0;
}


// FUN_00579da0 at 00579da0

undefined4
FUN_00579da0(undefined4 *param_1,uint param_2,uint *param_3,uint *param_4,undefined4 *param_5)

{
  char *_Dest;
  int iVar1;
  undefined4 extraout_ECX;
  
  iVar1 = FUN_00579cd0();
  if (iVar1 == 0) {
    _Dest = (char *)*param_1;
    _strncpy(_Dest,"Invalid date.",0x100);
    _Dest[0xff] = '\0';
    FUN_00579720(_Dest + 0x4aa);
    return 2;
  }
  *param_3 = param_2 >> 0x18;
  *param_4 = param_2 >> 0x10 & 0xff;
  *param_5 = extraout_ECX;
  return 0;
}


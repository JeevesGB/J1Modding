// FUN_00579ca0 at 00579ca0

void __fastcall FUN_00579ca0(char *param_1)

{
  char *_Dest;
  undefined4 *in_EAX;
  
  _Dest = (char *)*in_EAX;
  _strncpy(_Dest,param_1,0x100);
  _Dest[0xff] = '\0';
  FUN_00579720(_Dest + 0x4aa);
  return;
}


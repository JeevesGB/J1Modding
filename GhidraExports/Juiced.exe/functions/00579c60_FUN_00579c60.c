// FUN_00579c60 at 00579c60

void __thiscall FUN_00579c60(char *param_1,undefined4 param_2)

{
  char *_Dest;
  undefined4 *in_EAX;
  
  _Dest = (char *)*in_EAX;
  _strncpy(_Dest,param_1,0x100);
  _Dest[0xff] = '\0';
  FUN_00579720(_Dest + 0x4aa);
  *(undefined4 *)(_Dest + 0x434) = param_2;
  return;
}


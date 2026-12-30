// __cftof at 005d7206

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    __cftof
   
   Library: Visual Studio 2003 Release */

errno_t __cdecl __cftof(double *_Value,char *_Buf,size_t _SizeInBytes,int _Dec)

{
  STRFLT _PtFlt;
  int local_30;
  int local_2c;
  undefined1 local_20 [24];
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  _PtFlt = *(STRFLT *)_Value;
  FUN_005d8894(_PtFlt,*(undefined4 *)((int)_Value + 4),&local_30,local_20);
  __fptostr(_Buf + (local_30 == 0x2d),local_2c + _SizeInBytes,(int)&local_30,_PtFlt);
  __cftof2(_Buf,_SizeInBytes,0);
  return (errno_t)_Buf;
}


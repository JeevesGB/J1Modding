// __cftoe at 00c5c120

/* Library Function - Single Match
    __cftoe
   
   Library: Visual Studio 2003 Release */

errno_t __cdecl __cftoe(double *_Value,char *_Buf,size_t _SizeInBytes,int _Dec,int _Caps)

{
  int *_Digits;
  char *pcVar1;
  char *pcVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  STRFLT _PtFlt;
  
  _Digits = DAT_00f189b8;
  if (DAT_00f189bc == '\0') {
    _PtFlt = *(STRFLT *)_Value;
    _Digits = (int *)__fltout(_PtFlt,*(undefined4 *)((int)_Value + 4));
    __fptostr(_Buf + (uint)(0 < (int)_SizeInBytes) + (uint)(*_Digits == 0x2d),_SizeInBytes + 1,
              (int)_Digits,_PtFlt);
  }
  else {
    __shift();
  }
  pcVar1 = _Buf;
  if (*_Digits == 0x2d) {
    *_Buf = '-';
    pcVar1 = _Buf + 1;
  }
  pcVar2 = pcVar1;
  if (0 < (int)_SizeInBytes) {
    pcVar2 = pcVar1 + 1;
    *pcVar1 = *pcVar2;
    *pcVar2 = DAT_00fc0fa8;
  }
  puVar3 = (undefined1 *)
           FUN_00c55fb0(pcVar2 + _SizeInBytes + (DAT_00f189bc == '\0'),s_e_000_0103c414);
  if (_Dec != 0) {
    *puVar3 = 0x45;
  }
  if (*(char *)_Digits[3] != '0') {
    iVar4 = _Digits[1] + -1;
    if (iVar4 < 0) {
      iVar4 = -iVar4;
      puVar3[1] = 0x2d;
    }
    if (99 < iVar4) {
      iVar5 = iVar4 / 100;
      iVar4 = iVar4 % 100;
      puVar3[2] = puVar3[2] + (char)iVar5;
    }
    if (9 < iVar4) {
      iVar5 = iVar4 / 10;
      iVar4 = iVar4 % 10;
      puVar3[3] = puVar3[3] + (char)iVar5;
    }
    puVar3[4] = puVar3[4] + (char)iVar4;
  }
  return (errno_t)_Buf;
}


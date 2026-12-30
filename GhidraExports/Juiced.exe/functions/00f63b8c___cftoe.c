// __cftoe at 00f63b8c

/* WARNING: Removing unreachable block (ram,0x00f63bc2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __cftoe
   
   Library: Visual Studio 2003 Release */

errno_t __cdecl __cftoe(double *_Value,char *_Buf,size_t _SizeInBytes,int _Dec,int _Caps)

{
  char *pcVar1;
  char *pcVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  
  __shift();
  pcVar1 = _Buf;
  if (_DAT_b4bd8d0c == 0x2d) {
    *_Buf = '-';
    pcVar1 = _Buf + 1;
  }
  pcVar2 = pcVar1;
  if (0 < (int)_SizeInBytes) {
    pcVar2 = pcVar1 + 1;
    *pcVar1 = *pcVar2;
    *pcVar2 = -0x7b;
  }
  puVar3 = (undefined1 *)FUN_00f5dd9c(pcVar2 + _SizeInBytes,0x421ba0);
  if (_Dec != 0) {
    *puVar3 = 0x45;
  }
  if (*_DAT_b4bd8d18 != '0') {
    iVar4 = _DAT_b4bd8d10 + -1;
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


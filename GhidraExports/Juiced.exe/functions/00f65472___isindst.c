// __isindst at 00f65472

/* WARNING: Removing unreachable block (ram,0x00f6552f) */
/* WARNING: Removing unreachable block (ram,0x00f654d6) */
/* WARNING: Removing unreachable block (ram,0x00f65562) */
/* Library Function - Single Match
    __isindst
   
   Library: Visual Studio 2003 Release */

int __cdecl __isindst(tm *_Time)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  
  if (DAT_00425a3c == 0) {
    return 0;
  }
  iVar1 = _Time->tm_year;
  if ((iVar1 != DAT_00425ad0) || (iVar1 != DAT_00425adc)) {
    cvtdate(1,0,iVar1,0,0,0x4c89,0x488b,0x8908,0x2454);
    cvtdate(0,0,iVar1,0,0,0x8b24,0x858d,0x2b4,0);
  }
  iVar1 = _Time->tm_yday;
  if (DAT_00425ad4 < DAT_00425ae0) {
    if ((iVar1 < DAT_00425ad4) || (DAT_00425ae0 < iVar1)) {
      return 0;
    }
    if ((DAT_00425ad4 < iVar1) && (iVar1 < DAT_00425ae0)) {
      return 1;
    }
  }
  else {
    if (iVar1 < DAT_00425ae0) {
      return 1;
    }
    if (DAT_00425ad4 < iVar1) {
      return 1;
    }
    if ((DAT_00425ae0 < iVar1) && (iVar1 < DAT_00425ad4)) {
      return 0;
    }
  }
  iVar3 = ((_Time->tm_hour * 0x3c + _Time->tm_min) * 0x3c + _Time->tm_sec) * 1000;
  if (iVar1 == DAT_00425ad4) {
    bVar2 = DAT_00425ad8 <= iVar3;
  }
  else {
    bVar2 = iVar3 < LAB_00425ae4;
  }
  return (uint)bVar2;
}


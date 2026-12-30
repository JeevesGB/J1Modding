// __isindst at 00da09d5

/* Library Function - Single Match
    __isindst
   
   Library: Visual Studio 2003 Release */

int __cdecl __isindst(tm *_Time)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  if (DAT_0102bc84 == 0) {
    return 0;
  }
  iVar1 = _Time->tm_year;
  if ((iVar1 != DAT_0102bc64) || (iVar1 != DAT_0102bc70)) {
    if (DAT_00f18de4 == 0) {
      cvtdate(1,1,iVar1,1,0,0,0,0,0);
      cvtdate(0,1,iVar1,5,0,0,0,0,0);
    }
    else {
      if (DAT_00f18dd0 != 0) {
        uVar5 = 0;
        uVar4 = 0;
        uVar6 = DAT_00f18dd6;
      }
      else {
        uVar5 = DAT_00f18dd4;
        uVar4 = DAT_00f18dd6;
        uVar6 = 0;
      }
      cvtdate(1,DAT_00f18dd0 == 0,iVar1,uVar4,uVar5,uVar6,DAT_00f18dda,DAT_00f18ddc,DAT_00f18dde);
      if (DAT_00f18d7c != 0) {
        uVar5 = 0;
        uVar4 = 0;
        uVar6 = DAT_00f18d82;
      }
      else {
        uVar5 = DAT_00f18d80;
        uVar4 = DAT_00f18d82;
        uVar6 = 0;
      }
      cvtdate(0,DAT_00f18d7c == 0,iVar1,uVar4,uVar5,uVar6,DAT_00f18d86,DAT_00f18d88,DAT_00f18d8a);
    }
  }
  iVar1 = _Time->tm_yday;
  if (DAT_0102bc68 < DAT_0102bc74) {
    if ((iVar1 < DAT_0102bc68) || (DAT_0102bc74 < iVar1)) {
      return 0;
    }
    if ((DAT_0102bc68 < iVar1) && (iVar1 < DAT_0102bc74)) {
      return 1;
    }
  }
  else {
    if (iVar1 < DAT_0102bc74) {
      return 1;
    }
    if (DAT_0102bc68 < iVar1) {
      return 1;
    }
    if ((DAT_0102bc74 < iVar1) && (iVar1 < DAT_0102bc68)) {
      return 0;
    }
  }
  iVar3 = ((_Time->tm_hour * 0x3c + _Time->tm_min) * 0x3c + _Time->tm_sec) * 1000;
  if (iVar1 == DAT_0102bc68) {
    bVar2 = DAT_0102bc6c <= iVar3;
  }
  else {
    bVar2 = iVar3 < DAT_0102bc78;
  }
  return (uint)bVar2;
}


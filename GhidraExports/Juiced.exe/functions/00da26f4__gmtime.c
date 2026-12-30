// _gmtime at 00da26f4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _gmtime
   
   Library: Visual Studio 2003 Release */

tm * __cdecl _gmtime(time_t *_Time)

{
  int iVar1;
  bool bVar2;
  tm *ptVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar1 = (int)*_Time;
  bVar2 = false;
  if (iVar1 < 0) {
    ptVar3 = (tm *)0x0;
  }
  else {
    iVar4 = iVar1 % 0x7861f80;
    iVar1 = (iVar1 / 0x7861f80) * 4;
    _DAT_00f18e04 = iVar1 + 0x46;
    iVar5 = iVar4;
    if (0x1e1337f < iVar4) {
      iVar5 = iVar4 + -0x1e13380;
      _DAT_00f18e04 = iVar1 + 0x47;
      if (0x1e1337f < iVar5) {
        iVar5 = iVar4 + -0x3c26700;
        _DAT_00f18e04 = iVar1 + 0x48;
        if (iVar5 < 0x1e28500) {
          bVar2 = true;
        }
        else {
          _DAT_00f18e04 = iVar1 + 0x49;
          iVar5 = iVar4 + -0x5a4ec00;
        }
      }
    }
    _DAT_00f18e0c = iVar5 / 0x15180;
    puVar6 = (undefined4 *)&DAT_0102bd18;
    if (!bVar2) {
      puVar6 = &DAT_0102bd4c;
    }
    _DAT_00f18e00 = 1;
    iVar1 = puVar6[1];
    while (iVar1 < _DAT_00f18e0c) {
      _DAT_00f18e00 = _DAT_00f18e00 + 1;
      iVar1 = puVar6[_DAT_00f18e00];
    }
    _DAT_00f18e00 = _DAT_00f18e00 + -1;
    _DAT_00f18dfc = _DAT_00f18e0c - puVar6[_DAT_00f18e00];
    _DAT_00f18e08 = ((int)*_Time / 0x15180 + 4) % 7;
    _DAT_00f18df8 = (iVar5 % 0x15180) / 0xe10;
    _DAT_00f18df0 = (iVar5 % 0x15180) % 0xe10;
    _DAT_00f18df4 = _DAT_00f18df0 / 0x3c;
    _DAT_00f18df0 = _DAT_00f18df0 % 0x3c;
    _DAT_00f18e10 = 0;
    ptVar3 = (tm *)&DAT_00f18df0;
  }
  return ptVar3;
}


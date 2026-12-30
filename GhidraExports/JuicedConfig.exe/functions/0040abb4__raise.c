// _raise at 0040abb4

/* Library Function - Single Match
    _raise
   
   Library: Visual Studio 2003 Release */

int __cdecl _raise(int _SigNum)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  
  iVar1 = _SigNum;
  if (_SigNum == 2) {
    puVar2 = &DAT_00410044;
    pcVar5 = DAT_00410044;
  }
  else if (((_SigNum == 4) || (_SigNum == 8)) || (_SigNum == 0xb)) {
    puVar2 = siglookup();
    puVar2 = puVar2 + 2;
    pcVar5 = (code *)*puVar2;
  }
  else if (_SigNum == 0xf) {
    puVar2 = &DAT_00410050;
    pcVar5 = DAT_00410050;
  }
  else if (_SigNum == 0x15) {
    puVar2 = &DAT_00410048;
    pcVar5 = DAT_00410048;
  }
  else {
    if (_SigNum != 0x16) {
      return -1;
    }
    puVar2 = &DAT_0041004c;
    pcVar5 = DAT_0041004c;
  }
  if (pcVar5 == (code *)0x1) {
    return 0;
  }
  if (pcVar5 == (code *)0x0) {
    puVar2 = (undefined4 *)__exit(3);
  }
  iVar3 = DAT_0040fea4;
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (iVar4 = _SigNum, _SigNum == 4)) {
    DAT_0040fea4 = 0;
    iVar4 = iVar3;
    if (_SigNum == 8) {
      _SigNum = DAT_0040f27c;
      DAT_0040f27c = 0x8c;
      goto LAB_0040ac74;
    }
LAB_0040aca0:
    *puVar2 = 0;
    if (iVar1 != 8) {
      (*pcVar5)(iVar1);
      if ((iVar1 != 0xb) && (iVar1 != 4)) {
        return 0;
      }
      goto LAB_0040acc3;
    }
  }
  else {
LAB_0040ac74:
    if (iVar1 != 8) goto LAB_0040aca0;
    if (DAT_0040f270 < DAT_0040f274 + DAT_0040f270) {
      puVar2 = (undefined4 *)(DAT_0040f270 * 0xc + 0x40f200);
      iVar3 = (DAT_0040f274 + DAT_0040f270) - DAT_0040f270;
      do {
        *puVar2 = 0;
        puVar2 = puVar2 + 3;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  (*pcVar5)(8,DAT_0040f27c);
LAB_0040acc3:
  if (iVar1 == 8) {
    DAT_0040f27c = _SigNum;
  }
  DAT_0040fea4 = iVar4;
  return 0;
}


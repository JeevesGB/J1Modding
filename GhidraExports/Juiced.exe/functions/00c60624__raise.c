// _raise at 00c60624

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
    puVar2 = &DAT_00f18a64;
    pcVar5 = DAT_00f18a64;
  }
  else if (((_SigNum == 4) || (_SigNum == 8)) || (_SigNum == 0xb)) {
    iVar3 = siglookup();
    puVar2 = (undefined4 *)(iVar3 + 8);
    pcVar5 = (code *)*puVar2;
  }
  else if (_SigNum == 0xf) {
    puVar2 = &DAT_00f18a70;
    pcVar5 = DAT_00f18a70;
  }
  else if (_SigNum == 0x15) {
    puVar2 = &DAT_00f18a68;
    pcVar5 = DAT_00f18a68;
  }
  else {
    if (_SigNum != 0x16) {
      return -1;
    }
    puVar2 = &DAT_00f18a6c;
    pcVar5 = DAT_00f18a6c;
  }
  if (pcVar5 == (code *)0x1) {
    return 0;
  }
  if (pcVar5 == (code *)0x0) {
    puVar2 = (undefined4 *)__exit(3);
  }
  iVar3 = DAT_00f1889c;
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (iVar4 = _SigNum, _SigNum == 4)) {
    DAT_00f1889c = 0;
    iVar4 = iVar3;
    if (_SigNum == 8) {
      _SigNum = DAT_00fc10dc;
      DAT_00fc10dc = 0x8c;
      goto LAB_00c606e4;
    }
LAB_00c60710:
    *puVar2 = 0;
    if (iVar1 != 8) {
      (*pcVar5)(iVar1);
      if ((iVar1 != 0xb) && (iVar1 != 4)) {
        return 0;
      }
      goto LAB_00c60733;
    }
  }
  else {
LAB_00c606e4:
    if (iVar1 != 8) goto LAB_00c60710;
    if (DAT_00fc10d0 < DAT_00fc10d4 + DAT_00fc10d0) {
      puVar2 = (undefined4 *)(DAT_00fc10d0 * 0xc + 0xfc1060);
      iVar3 = (DAT_00fc10d4 + DAT_00fc10d0) - DAT_00fc10d0;
      do {
        *puVar2 = 0;
        puVar2 = puVar2 + 3;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  (*pcVar5)(8,DAT_00fc10dc);
LAB_00c60733:
  if (iVar1 == 8) {
    DAT_00fc10dc = _SigNum;
  }
  DAT_00f1889c = iVar4;
  return 0;
}


// _raise at 00f66530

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
    pcVar5 = (code *)0xd80c4b89;
    puVar2 = (undefined4 *)0x4279cc;
  }
  else if (((_SigNum == 4) || (_SigNum == 8)) || (_SigNum == 0xb)) {
    iVar4 = siglookup();
    puVar2 = (undefined4 *)(iVar4 + 8);
    pcVar5 = (code *)*puVar2;
  }
  else if (_SigNum == 0xf) {
    pcVar5 = (code *)0x2444d918;
    puVar2 = (undefined4 *)0x4279d8;
  }
  else if (_SigNum == 0x15) {
    pcVar5 = (code *)0x245cd9c9;
    puVar2 = (undefined4 *)0x4279d0;
  }
  else {
    if (_SigNum != 0x16) {
      iRam0042589c = 0xfffe83ff;
      iRam0042774c = 0x482b0c48;
      return -1;
    }
    pcVar5 = (code *)0x24548b18;
    puVar2 = (undefined4 *)0x4279d4;
  }
  if (pcVar5 == (code *)0x1) {
    return 0;
  }
  if (pcVar5 == (code *)0x0) {
    puVar2 = (undefined4 *)__exit(3);
  }
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (iVar4 = _SigNum, _SigNum == 4)) {
    iVar4 = 0x482b0c48;
                    /* WARNING: Read-only address (ram,0x0042774c) is written */
    iRam0042774c = 0;
    if (_SigNum == 8) {
      _SigNum = -0x17c01;
                    /* WARNING: Read-only address (ram,0x0042589c) is written */
      iRam0042589c = 0x8c;
      goto LAB_00f665f0;
    }
LAB_00f6661c:
    *puVar2 = 0;
    if (iVar1 != 8) {
      (*pcVar5)(iVar1);
      if ((iVar1 != 0xb) && (iVar1 != 4)) {
        return 0;
      }
      goto LAB_00f6663f;
    }
  }
  else {
LAB_00f665f0:
    if (iVar1 != 8) goto LAB_00f6661c;
    puVar2 = (undefined4 *)&DAT_93cce520;
    iVar3 = 0xa8b118b;
    do {
      *puVar2 = 0;
      puVar2 = puVar2 + 3;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  (*pcVar5)(8,0xfffe83ff);
LAB_00f6663f:
                    /* WARNING: Read-only address (ram,0x0042774c) is written */
  if (iVar1 == 8) {
                    /* WARNING: Read-only address (ram,0x0042589c) is written */
    iRam0042589c = _SigNum;
  }
                    /* WARNING: Read-only address (ram,0x0042589c) is written */
                    /* WARNING: Read-only address (ram,0x0042774c) is written */
  iRam0042774c = iVar4;
                    /* WARNING: Read-only address (ram,0x0042589c) is written */
                    /* WARNING: Read-only address (ram,0x0042774c) is written */
  return 0;
}


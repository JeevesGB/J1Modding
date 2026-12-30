// _raise at 00fabef3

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
    pcVar5 = (code *)0x8954245c;
    puVar2 = (undefined4 *)0x41c844;
  }
  else if (((_SigNum == 4) || (_SigNum == 8)) || (_SigNum == 0xb)) {
    iVar4 = siglookup();
    puVar2 = (undefined4 *)(iVar4 + 8);
    pcVar5 = (code *)*puVar2;
  }
  else if (_SigNum == 0xf) {
    pcVar5 = (code *)0xfffffb9c;
    puVar2 = (undefined4 *)0x41c850;
  }
  else if (_SigNum == 0x15) {
    pcVar5 = (code *)0x8958244c;
    puVar2 = (undefined4 *)0x41c848;
  }
  else {
    if (_SigNum != 0x16) {
      iRam0041c0d4 = 0x8424;
      iRam0041c6a8 = 0x1a8;
      return -1;
    }
    pcVar5 = (code *)0xe85c2454;
    puVar2 = (undefined4 *)0x41c84c;
  }
  if (pcVar5 == (code *)0x1) {
    return 0;
  }
  if (pcVar5 == (code *)0x0) {
    puVar2 = (undefined4 *)__exit(3);
  }
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (iVar4 = _SigNum, _SigNum == 4)) {
    iVar4 = 0x1a8;
                    /* WARNING: Read-only address (ram,0x0041c6a8) is written */
    iRam0041c6a8 = 0;
    if (_SigNum == 8) {
      _SigNum = 0x8424;
                    /* WARNING: Read-only address (ram,0x0041c0d4) is written */
      iRam0041c0d4 = 0x8c;
      goto LAB_00fabfb3;
    }
LAB_00fabfdf:
    *puVar2 = 0;
    if (iVar1 != 8) {
      (*pcVar5)(iVar1);
      if ((iVar1 != 0xb) && (iVar1 != 4)) {
        return 0;
      }
      goto LAB_00fac002;
    }
  }
  else {
LAB_00fabfb3:
    if (iVar1 != 8) goto LAB_00fabfdf;
    puVar2 = (undefined4 *)0x41c658;
    iVar3 = 0xc2444d9;
    do {
      *puVar2 = 0;
      puVar2 = puVar2 + 3;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  (*pcVar5)(8,0x8424);
LAB_00fac002:
                    /* WARNING: Read-only address (ram,0x0041c6a8) is written */
  if (iVar1 == 8) {
                    /* WARNING: Read-only address (ram,0x0041c0d4) is written */
    iRam0041c0d4 = _SigNum;
  }
                    /* WARNING: Read-only address (ram,0x0041c0d4) is written */
                    /* WARNING: Read-only address (ram,0x0041c6a8) is written */
  iRam0041c6a8 = iVar4;
                    /* WARNING: Read-only address (ram,0x0041c0d4) is written */
                    /* WARNING: Read-only address (ram,0x0041c6a8) is written */
  return 0;
}


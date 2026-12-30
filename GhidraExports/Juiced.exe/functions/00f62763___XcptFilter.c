// __XcptFilter at 00f62763

/* Library Function - Single Match
    __XcptFilter
   
   Library: Visual Studio 2003 Release */

int __cdecl __XcptFilter(ulong _ExceptionNum,_EXCEPTION_POINTERS *_ExceptionPtr)

{
  code *pcVar1;
  ulong uVar2;
  int iVar3;
  ulong *puVar4;
  undefined4 *puVar5;
  
  puVar4 = (ulong *)0x425818;
  do {
    if (*puVar4 == _ExceptionNum) break;
    puVar4 = puVar4 + 3;
  } while (puVar4 < (ulong *)0xfa9ec6f8);
  if (((ulong *)0xfa9ec6f7 < puVar4) || (*puVar4 != _ExceptionNum)) {
    puVar4 = (ulong *)0x0;
  }
  if ((puVar4 == (ulong *)0x0) || (pcVar1 = (code *)puVar4[2], pcVar1 == (code *)0x0)) {
    iVar3 = (*(code *)0xdb2cee9)(_ExceptionPtr);
  }
  else if (pcVar1 == (code *)&DAT_00000005) {
    puVar4[2] = 0;
    iVar3 = 1;
  }
  else {
    if (pcVar1 != (code *)0x1) {
                    /* WARNING: Read-only address (ram,0x0042774c) is written */
      p_Ram0042774c = _ExceptionPtr;
      if (puVar4[1] == 8) {
        puVar5 = (undefined4 *)&DAT_93cce520;
        iVar3 = 0xa8b118b;
        do {
          *puVar5 = 0;
          puVar5 = puVar5 + 3;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        uVar2 = *puVar4;
        if (uVar2 == 0xc000008e) {
                    /* WARNING: Read-only address (ram,0x0042589c) is written */
          uRam0042589c = 0x83;
        }
        else if (uVar2 == 0xc0000090) {
                    /* WARNING: Read-only address (ram,0x0042589c) is written */
          uRam0042589c = 0x81;
        }
        else if (uVar2 == 0xc0000091) {
                    /* WARNING: Read-only address (ram,0x0042589c) is written */
          uRam0042589c = 0x84;
        }
        else if (uVar2 == 0xc0000093) {
                    /* WARNING: Read-only address (ram,0x0042589c) is written */
          uRam0042589c = 0x85;
        }
        else if (uVar2 == 0xc000008d) {
                    /* WARNING: Read-only address (ram,0x0042589c) is written */
          uRam0042589c = 0x82;
        }
        else if (uVar2 == 0xc000008f) {
                    /* WARNING: Read-only address (ram,0x0042589c) is written */
          uRam0042589c = 0x86;
        }
        else if (uVar2 == 0xc0000092) {
                    /* WARNING: Read-only address (ram,0x0042589c) is written */
          uRam0042589c = 0x8a;
        }
        (*pcVar1)(8,0xfffe83ff);
                    /* WARNING: Read-only address (ram,0x0042589c) is written */
        uRam0042589c = 0xfffe83ff;
      }
      else {
        puVar4[2] = 0;
        (*pcVar1)(puVar4[1]);
      }
                    /* WARNING: Read-only address (ram,0x0042774c) is written */
      p_Ram0042774c = (_EXCEPTION_POINTERS *)0x482b0c48;
    }
    iVar3 = -1;
  }
  return iVar3;
}


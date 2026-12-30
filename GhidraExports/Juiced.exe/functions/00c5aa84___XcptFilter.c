// __XcptFilter at 00c5aa84

/* Library Function - Single Match
    __XcptFilter
   
   Library: Visual Studio 2003 Release */

int __cdecl __XcptFilter(ulong _ExceptionNum,_EXCEPTION_POINTERS *_ExceptionPtr)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  ulong *puVar6;
  undefined4 *puVar7;
  
  uVar3 = DAT_00f1889c;
  puVar6 = &DAT_00fc1058;
  do {
    if (*puVar6 == _ExceptionNum) break;
    puVar6 = puVar6 + 3;
  } while (puVar6 < &DAT_00fc1058 + DAT_00fc10d8 * 3);
  if ((&DAT_00fc1058 + DAT_00fc10d8 * 3 <= puVar6) || (*puVar6 != _ExceptionNum)) {
    puVar6 = (ulong *)0x0;
  }
  if ((puVar6 == (ulong *)0x0) || (pcVar1 = (code *)puVar6[2], pcVar1 == (code *)0x0)) {
    iVar5 = (*DAT_0104d54a)(_ExceptionPtr);
  }
  else if (pcVar1 == (code *)&DAT_00000005) {
    puVar6[2] = 0;
    iVar5 = 1;
  }
  else {
    if (pcVar1 != (code *)0x1) {
      DAT_00f1889c = _ExceptionPtr;
      if (puVar6[1] == 8) {
        if (DAT_00fc10d0 < DAT_00fc10d4 + DAT_00fc10d0) {
          puVar7 = (undefined4 *)(DAT_00fc10d0 * 0xc + 0xfc1060);
          iVar5 = (DAT_00fc10d4 + DAT_00fc10d0) - DAT_00fc10d0;
          do {
            *puVar7 = 0;
            puVar7 = puVar7 + 3;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
        uVar4 = DAT_00fc10dc;
        uVar2 = *puVar6;
        if (uVar2 == 0xc000008e) {
          DAT_00fc10dc = 0x83;
        }
        else if (uVar2 == 0xc0000090) {
          DAT_00fc10dc = 0x81;
        }
        else if (uVar2 == 0xc0000091) {
          DAT_00fc10dc = 0x84;
        }
        else if (uVar2 == 0xc0000093) {
          DAT_00fc10dc = 0x85;
        }
        else if (uVar2 == 0xc000008d) {
          DAT_00fc10dc = 0x82;
        }
        else if (uVar2 == 0xc000008f) {
          DAT_00fc10dc = 0x86;
        }
        else if (uVar2 == 0xc0000092) {
          DAT_00fc10dc = 0x8a;
        }
        (*pcVar1)(8,DAT_00fc10dc);
        DAT_00fc10dc = uVar4;
      }
      else {
        puVar6[2] = 0;
        (*pcVar1)(puVar6[1]);
      }
    }
    iVar5 = -1;
    DAT_00f1889c = (_EXCEPTION_POINTERS *)uVar3;
  }
  return iVar5;
}


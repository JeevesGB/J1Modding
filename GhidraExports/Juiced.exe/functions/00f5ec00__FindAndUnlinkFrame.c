// _FindAndUnlinkFrame at 00f5ec00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    void __cdecl _FindAndUnlinkFrame(struct FrameInfo *)
   
   Library: Visual Studio 2003 Release */

void __cdecl _FindAndUnlinkFrame(FrameInfo *param_1)

{
  FrameInfo *pFVar1;
  FrameInfo *pFVar2;
  FrameInfo *pFVar3;
  
  if (param_1 == (FrameInfo *)&DAT_0000ac24) {
                    /* WARNING: Read-only address (ram,0x00427690) is written */
    uRam00427690 = _DAT_0000ac28;
    return;
  }
  pFVar2 = (FrameInfo *)&DAT_0000ac28;
  pFVar3 = (FrameInfo *)&DAT_0000ac24;
  while( true ) {
    if (*(int *)pFVar2 == 0) {
      _inconsistency();
      return;
    }
    pFVar1 = *(FrameInfo **)pFVar2;
    if (param_1 == pFVar1) break;
    pFVar2 = pFVar1 + 4;
    pFVar3 = pFVar1;
  }
  *(undefined4 *)(pFVar3 + 4) = *(undefined4 *)(param_1 + 4);
  return;
}


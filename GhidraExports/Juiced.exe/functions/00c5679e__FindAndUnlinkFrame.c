// _FindAndUnlinkFrame at 00c5679e

/* Library Function - Single Match
    void __cdecl _FindAndUnlinkFrame(struct FrameInfo *)
   
   Library: Visual Studio 2003 Release */

void __cdecl _FindAndUnlinkFrame(FrameInfo *param_1)

{
  FrameInfo *pFVar1;
  FrameInfo *pFVar2;
  
  pFVar1 = DAT_00f18838;
  if (param_1 == DAT_00f18838) {
    DAT_00f18838 = (FrameInfo *)*(undefined4 *)(param_1 + 4);
    return;
  }
  do {
    pFVar2 = pFVar1;
    pFVar1 = pFVar2 + 4;
    if (*(int *)pFVar1 == 0) {
      _inconsistency();
      return;
    }
    pFVar1 = *(FrameInfo **)pFVar1;
  } while (param_1 != pFVar1);
  *(undefined4 *)(pFVar2 + 4) = *(undefined4 *)(param_1 + 4);
  return;
}


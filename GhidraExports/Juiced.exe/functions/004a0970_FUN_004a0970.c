// FUN_004a0970 at 004a0970

void FUN_004a0970(void)

{
  int iVar1;
  int *piVar2;
  int *in_EAX;
  undefined4 *puVar3;
  int *piVar4;
  int unaff_EBX;
  int unaff_EDI;
  bool bVar5;
  int unaff_retaddr;
  uint uStack_4;
  
  iVar1 = *(int *)(*in_EAX + unaff_EDI * 4);
  puVar3 = (undefined4 *)FUN_0059af90();
  bVar5 = DAT_0075e73c != 0;
  if (bVar5) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  uStack_4 = (uint)bVar5;
  piVar4 = (int *)(**(code **)(*(int *)*puVar3 + 4))(0x10,8);
  if (piVar4 != (int *)0x0) {
    if (unaff_EBX != 0) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (piVar4 != (int *)0x0) {
      piVar4[2] = unaff_retaddr;
      *piVar4 = unaff_EDI;
      piVar4[1] = (int)(uStack_4 - unaff_EDI) / 2 + unaff_EDI;
      piVar4[3] = *(int *)(iVar1 + 0x28);
      piVar2 = (int *)in_EAX[0x3d];
      if (piVar2 != (int *)in_EAX[0x3f]) {
        if (piVar2 != (int *)0x0) {
          *piVar2 = (int)piVar4;
        }
        in_EAX[0x3d] = in_EAX[0x3d] + 4;
        return;
      }
      FUN_00596120(piVar2,&stack0xfffffff0,1,1);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}


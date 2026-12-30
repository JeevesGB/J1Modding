// FUN_0042afa0 at 0042afa0

void FUN_0042afa0(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int unaff_EBX;
  int *unaff_ESI;
  int unaff_EDI;
  bool bVar6;
  int local_c;
  int *piStack_8;
  int local_4;
  
  iVar2 = unaff_EDI + (*(int *)(unaff_EDI + 0x5120) * 5 + *(int *)(unaff_EDI + 0x511c)) * 0xd4;
  local_4 = iVar2;
  FUN_00489890();
  local_c = 0;
  if (0 < *(int *)(iVar2 + 0x28)) {
    do {
      puVar1 = (undefined4 *)FUN_0059af90();
      bVar6 = DAT_0075e73c != 0;
      if (bVar6) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0xbc,8);
      if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (bVar6) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      if (iVar2 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)thunk_FUN_0105cbb0();
      }
      iVar2 = *(int *)(SUB_0075dc74 + 0x54);
      iVar4 = thunk_FUN_01068ef0();
      *piVar3 = iVar4;
      uVar5 = (uint)((*(int *)(unaff_EDI + 0x5120) + unaff_EBX) * 5 + *(int *)(unaff_EDI + 0x511c))
              % (uint)(*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0x10) >> 2);
      iVar4 = *unaff_ESI;
      if (iVar4 != 0) {
        bVar6 = iVar4 == 4;
        if (bVar6) {
          iVar4 = -1;
        }
        FUN_0048ef20(piVar3,bVar6,iVar4);
      }
      if (unaff_ESI[-3] == 0) {
        piVar3[6] = **(int **)(*(int *)(iVar2 + 0x10) + uVar5 * 4);
        piVar3[7] = *(int *)(*(int *)(*(int *)(iVar2 + 0x10) + uVar5 * 4) + 4);
        piVar3[8] = *(int *)(*(int *)(*(int *)(iVar2 + 0x10) + uVar5 * 4) + 8);
        piVar3[9] = *(int *)(*(int *)(*(int *)(iVar2 + 0x10) + uVar5 * 4) + 0xc);
        piVar3[10] = *(int *)(*(int *)(*(int *)(iVar2 + 0x10) + uVar5 * 4) + 0x10);
      }
      else {
        thunk_FUN_01057a00();
        iVar2 = *piVar3;
        if ((*(int *)(iVar2 + 0x414) - *(int *)(iVar2 + 0x410) & 0xfffffffcU) != 0) {
          *(char *)((int)piVar3 + 6) =
               (char)(((*(int *)(unaff_EDI + 0x5120) + 1) * (*(int *)(unaff_EDI + 0x511c) + 1)) %
                     (*(int *)(iVar2 + 0x414) - *(int *)(iVar2 + 0x410) >> 2));
        }
      }
      FUN_0048e500();
      if (piVar3[0x2d] == 0) {
        FUN_00555b50(piVar3 + 0x2d);
      }
      puVar1 = *(undefined4 **)(unaff_EDI + 0x510c);
      piStack_8 = piVar3;
      if (puVar1 == *(undefined4 **)(unaff_EDI + 0x5114)) {
        FUN_00596120(puVar1,&piStack_8,1,1);
      }
      else {
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = piVar3;
        }
        *(int *)(unaff_EDI + 0x510c) = *(int *)(unaff_EDI + 0x510c) + 4;
      }
      local_c = local_c + 1;
    } while (local_c < *(int *)(local_4 + 0x28));
  }
  return;
}


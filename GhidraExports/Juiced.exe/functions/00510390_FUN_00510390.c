// FUN_00510390 at 00510390

void FUN_00510390(int param_1,undefined4 param_2,int param_3)

{
  int *in_EAX;
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  uint uVar5;
  
  if (param_3 != 0) {
    unaff_ESI[1] = &DAT_006f6860;
    unaff_ESI[8] = &PTR_LAB_006f66f4;
    unaff_ESI[9] = 1;
  }
  *(undefined ***)((int)unaff_ESI + *(int *)(unaff_ESI[1] + 4) + 4) = &PTR_LAB_006f6724;
  unaff_ESI[2] = 0;
  unaff_ESI[3] = 0;
  *unaff_ESI = &PTR_LAB_006f6704;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = &PTR_LAB_006f6700;
  *unaff_ESI = &PTR_LAB_006f66fc;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = &PTR_LAB_006f66f8;
  unaff_ESI[4] = param_1;
  unaff_ESI[5] = in_EAX;
  unaff_ESI[6] = 0;
  (**(code **)(*in_EAX + 4))();
  *(int *)(unaff_ESI[4] + 4) = *(int *)(unaff_ESI[4] + 4) + 1;
  uVar1 = FUN_0051e8d0(2,2,2,1,0);
  unaff_ESI[7] = uVar1;
  if (param_1 != 0) {
    puVar2 = (undefined4 *)FUN_0059af90();
    if (DAT_0075e73c != 0) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar3 = (**(code **)(*(int *)*puVar2 + 4))(0x400,8);
    if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (unaff_EBP != 0) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    iVar4 = -8 - param_1;
    unaff_ESI[6] = iVar3;
    uVar5 = 8;
    puVar2 = (undefined4 *)(param_1 + 8);
    do {
      *(undefined1 *)((int)puVar2 + unaff_ESI[6] + iVar4) = *(undefined1 *)((int)puVar2 + -6);
      *(char *)((int)puVar2 + unaff_ESI[6] + 1 + iVar4) = (char)((uint)puVar2[-2] >> 8);
      *(undefined1 *)((int)puVar2 + unaff_ESI[6] + 2 + iVar4) = *(undefined1 *)(puVar2 + -2);
      *(undefined1 *)((int)puVar2 + unaff_ESI[6] + 3 + iVar4) = *(undefined1 *)((int)puVar2 + -5);
      *(undefined1 *)((int)puVar2 + unaff_ESI[6] + 4 + iVar4) = *(undefined1 *)((int)puVar2 + -2);
      *(char *)((int)puVar2 + unaff_ESI[6] + 5 + iVar4) = (char)((uint)puVar2[-1] >> 8);
      *(undefined1 *)((int)puVar2 + unaff_ESI[6] + 6 + iVar4) = *(undefined1 *)(puVar2 + -1);
      *(undefined1 *)((int)puVar2 + unaff_ESI[6] + 7 + iVar4) = *(undefined1 *)((int)puVar2 + -1);
      *(undefined1 *)(uVar5 + unaff_ESI[6]) = *(undefined1 *)((int)puVar2 + 2);
      *(char *)((int)puVar2 + unaff_ESI[6] + 9 + iVar4) = (char)((uint)*puVar2 >> 8);
      *(undefined1 *)((int)puVar2 + unaff_ESI[6] + 10 + iVar4) = *(undefined1 *)puVar2;
      *(undefined1 *)((int)puVar2 + unaff_ESI[6] + 0xb + iVar4) = *(undefined1 *)((int)puVar2 + 3);
      *(undefined1 *)(unaff_ESI[6] + (4 - param_1) + (int)puVar2) = *(undefined1 *)((int)puVar2 + 6)
      ;
      *(char *)((int)puVar2 + unaff_ESI[6] + 0xd + iVar4) = (char)((uint)puVar2[1] >> 8);
      *(undefined1 *)((int)puVar2 + unaff_ESI[6] + 0xe + iVar4) = *(undefined1 *)(puVar2 + 1);
      uVar5 = uVar5 + 0x10;
      *(undefined1 *)((int)puVar2 + unaff_ESI[6] + 0xf + iVar4) = *(undefined1 *)((int)puVar2 + 7);
      puVar2 = puVar2 + 4;
    } while (uVar5 < 0x408);
  }
  return;
}


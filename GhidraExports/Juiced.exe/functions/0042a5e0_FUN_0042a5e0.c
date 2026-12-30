// FUN_0042a5e0 at 0042a5e0

void FUN_0042a5e0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *in_EAX;
  undefined4 *puVar4;
  int iVar5;
  int *unaff_EDI;
  bool bVar6;
  undefined1 local_8 [4];
  int iStack_4;
  
  in_EAX[0x1e0] = 0;
  DAT_00727ad0 = in_EAX;
  for (iVar5 = 0x1e0; iVar5 != 0; iVar5 = iVar5 + -1) {
    *in_EAX = 0;
    in_EAX = in_EAX + 1;
  }
  (**(code **)**(undefined4 **)(SUB_0075dc74 + 0x28))("ArcadeUnlock.txt",0);
  puVar4 = (undefined4 *)FUN_0059af90();
  bVar6 = DAT_0075e73c != 0;
  if (bVar6) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar4 = (undefined4 *)(**(code **)(*(int *)*puVar4 + 4))(0x10,8);
  if (puVar4 != (undefined4 *)0x0) {
    if (bVar6) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4[1] = 1;
      *puVar4 = &PTR_FUN_006ee738;
      puVar4[2] = 0xffffffff;
      puVar4[3] = 0;
    }
    iVar5 = FUN_004fbaf0(local_8,puVar4);
    if (iVar5 == 0) {
      puVar4[1] = puVar4[1] + -1;
      uVar3 = puVar4[1];
      if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
        if ((int)uVar3 < 0) {
          (**(code **)*puVar4)(0);
        }
        else {
          (**(code **)*puVar4)(1);
        }
      }
      iVar5 = *(int *)(iStack_4 + 4);
      piVar1 = (int *)(local_8 + iVar5 + 8);
      *piVar1 = *piVar1 + -1;
      puVar2 = (undefined4 *)(local_8 + iVar5 + 4);
      uVar3 = *(uint *)(&stack0x00000000 + iVar5);
      if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
        if ((int)uVar3 < 0) {
          (**(code **)*puVar2)(0);
        }
        else {
          (**(code **)*puVar2)(1);
        }
      }
    }
    FUN_004fba10();
    puVar4[1] = puVar4[1] + -1;
    uVar3 = puVar4[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar4)(0);
      }
      else {
        (**(code **)*puVar4)(1);
      }
    }
    iVar5 = *(int *)(iStack_4 + 4);
    piVar1 = (int *)(local_8 + iVar5 + 8);
    *piVar1 = *piVar1 + -1;
    puVar4 = (undefined4 *)(local_8 + iVar5 + 4);
    uVar3 = *(uint *)(&stack0x00000000 + iVar5);
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar4)(0);
      }
      else {
        (**(code **)*puVar4)(1);
      }
    }
    iVar5 = *(int *)(*unaff_EDI + 4);
    piVar1 = (int *)(iVar5 + 4 + (int)unaff_EDI);
    *piVar1 = *piVar1 + -1;
    uVar3 = *(uint *)(iVar5 + 4 + (int)unaff_EDI);
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (*(code *)**(undefined4 **)(iVar5 + (int)unaff_EDI))(0);
        return;
      }
      (*(code *)**(undefined4 **)(iVar5 + (int)unaff_EDI))(1);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}


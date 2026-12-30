// FUN_004a7590 at 004a7590

void FUN_004a7590(void)

{
  char *pcVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  bool bVar6;
  char *pcVar7;
  int *piVar8;
  undefined1 local_8 [8];
  
  piVar8 = (int *)0x0;
  pcVar7 = "CMSCrewChallenges.txt";
  (**(code **)**(undefined4 **)(SUB_0075dc74 + 0x28))("CMSCrewChallenges.txt",0,local_8);
  puVar4 = (undefined4 *)FUN_0059af90();
  bVar6 = DAT_0075e73c != 0;
  if (bVar6) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar4 = (undefined4 *)(**(code **)(*(int *)*puVar4 + 4))(0xc,8);
  if (puVar4 != (undefined4 *)0x0) {
    if (bVar6) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4[1] = 1;
      *puVar4 = &PTR_FUN_006f34a8;
    }
    iVar5 = FUN_004fbaf0(pcVar7,puVar4);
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
      iVar5 = *(int *)(*(int *)(pcVar7 + 4) + 4);
      *(int *)(pcVar7 + iVar5 + 8) = *(int *)(pcVar7 + iVar5 + 8) + -1;
      pcVar1 = pcVar7 + iVar5 + 4;
      uVar3 = *(uint *)(pcVar1 + 4);
      if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
        if ((int)uVar3 < 0) {
          (*(code *)**(undefined4 **)pcVar1)(0);
        }
        else {
          (*(code *)**(undefined4 **)pcVar1)(1);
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
    iVar5 = *(int *)(*(int *)(pcVar7 + 4) + 4);
    *(int *)(pcVar7 + iVar5 + 8) = *(int *)(pcVar7 + iVar5 + 8) + -1;
    pcVar7 = pcVar7 + iVar5 + 4;
    uVar3 = *(uint *)(pcVar7 + 4);
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (*(code *)**(undefined4 **)pcVar7)(0);
      }
      else {
        (*(code *)**(undefined4 **)pcVar7)(1);
      }
    }
    iVar5 = *(int *)(*piVar8 + 4);
    piVar2 = (int *)(iVar5 + 4 + (int)piVar8);
    *piVar2 = *piVar2 + -1;
    uVar3 = *(uint *)(iVar5 + 4 + (int)piVar8);
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (*(code *)**(undefined4 **)(iVar5 + (int)piVar8))(0);
        return;
      }
      (*(code *)**(undefined4 **)(iVar5 + (int)piVar8))(1);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}


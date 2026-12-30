// FUN_004b2b60 at 004b2b60

void FUN_004b2b60(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  int unaff_ESI;
  bool bVar7;
  char *pcVar8;
  int *piVar9;
  undefined1 local_8 [8];
  
  piVar9 = (int *)0x0;
  pcVar8 = "CMSFlyers.txt";
  (**(code **)**(undefined4 **)(SUB_0075dc74 + 0x28))("CMSFlyers.txt",0,local_8);
  puVar4 = (undefined4 *)FUN_0059af90();
  bVar7 = DAT_0075e73c != 0;
  if (bVar7) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar4 = (undefined4 *)(**(code **)(*(int *)*puVar4 + 4))(8,8);
  if (puVar4 != (undefined4 *)0x0) {
    if (bVar7) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4[1] = 1;
      *puVar4 = &PTR_FUN_006f38d8;
      DAT_00727c28 = 0xffffffff;
      DAT_00727c24 = 0;
    }
    iVar5 = FUN_004fbaf0(pcVar8,puVar4);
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
      iVar5 = *(int *)(*(int *)(pcVar8 + 4) + 4);
      *(int *)(pcVar8 + iVar5 + 8) = *(int *)(pcVar8 + iVar5 + 8) + -1;
      pcVar6 = pcVar8 + iVar5 + 4;
      uVar3 = *(uint *)(pcVar6 + 4);
      if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
        if ((int)uVar3 < 0) {
          (*(code *)**(undefined4 **)pcVar6)(0);
        }
        else {
          (*(code *)**(undefined4 **)pcVar6)(1);
        }
      }
    }
    DAT_00727c2c = unaff_ESI;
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
    iVar5 = *(int *)(*(int *)(pcVar8 + 4) + 4);
    *(int *)(pcVar8 + iVar5 + 8) = *(int *)(pcVar8 + iVar5 + 8) + -1;
    pcVar8 = pcVar8 + iVar5 + 4;
    uVar3 = *(uint *)(pcVar8 + 4);
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (*(code *)**(undefined4 **)pcVar8)(0);
      }
      else {
        (*(code *)**(undefined4 **)pcVar8)(1);
      }
    }
    iVar5 = *(int *)(*piVar9 + 4);
    piVar1 = (int *)(iVar5 + 4 + (int)piVar9);
    *piVar1 = *piVar1 + -1;
    uVar3 = *(uint *)(iVar5 + 4 + (int)piVar9);
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (*(code *)**(undefined4 **)(iVar5 + (int)piVar9))(0);
      }
      else {
        (*(code *)**(undefined4 **)(iVar5 + (int)piVar9))(1);
      }
    }
    pcVar6 = (&PTR_s_ui_chooselogo_01_00717a20)[*(int *)(*(int *)(SUB_0075dc74 + 100) + 0x74)];
    pcVar8 = (char *)(unaff_ESI + 0x58);
    do {
      cVar2 = *pcVar6;
      *pcVar8 = cVar2;
      pcVar6 = pcVar6 + 1;
      pcVar8 = pcVar8 + 1;
    } while (cVar2 != '\0');
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}


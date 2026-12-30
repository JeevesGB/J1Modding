// FUN_00489a00 at 00489a00

/* WARNING: Removing unreachable block (ram,0x00489a13) */

undefined4 FUN_00489a00(undefined4 param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 *in_EAX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *unaff_ESI;
  bool bVar6;
  int iVar7;
  undefined1 local_4 [4];
  
  in_EAX[1] = *in_EAX;
  iVar3 = SUB_0075dc74;
  in_EAX[4] = 0;
  iVar7 = 0;
  iVar3 = (**(code **)**(undefined4 **)(iVar3 + 0x28))(param_1,0,local_4);
  if (iVar3 == 0) {
    return 0;
  }
  puVar4 = (undefined4 *)FUN_0059af90();
  bVar6 = DAT_0075e73c != 0;
  if (bVar6) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar4 = (undefined4 *)(**(code **)(*(int *)*puVar4 + 4))(0x20,8);
  if (puVar4 != (undefined4 *)0x0) {
    if (bVar6) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4[1] = 1;
      *puVar4 = &PTR_FUN_006f2b7c;
      puVar4[2] = in_EAX;
      puVar4[4] = 0;
      puVar4[5] = 0;
      puVar4[3] = 0;
    }
    iVar3 = FUN_004fbaf0(iVar7,puVar4);
    if (iVar3 != 0) {
      uVar5 = FUN_004fba10();
      puVar4[1] = puVar4[1] + -1;
      uVar2 = puVar4[1];
      if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
        if ((int)uVar2 < 0) {
          (**(code **)*puVar4)(0);
        }
        else {
          (**(code **)*puVar4)(1);
        }
      }
      iVar3 = *(int *)(*(int *)(iVar7 + 4) + 4);
      piVar1 = (int *)(iVar3 + 8 + iVar7);
      *piVar1 = *piVar1 + -1;
      puVar4 = (undefined4 *)(iVar3 + 4 + iVar7);
      uVar2 = puVar4[1];
      if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
        if ((int)uVar2 < 0) {
          (**(code **)*puVar4)(0);
        }
        else {
          (**(code **)*puVar4)(1);
        }
      }
      iVar3 = *(int *)(*unaff_ESI + 4);
      piVar1 = (int *)(iVar3 + 4 + (int)unaff_ESI);
      *piVar1 = *piVar1 + -1;
      uVar2 = *(uint *)(iVar3 + 4 + (int)unaff_ESI);
      if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
        if ((int)uVar2 < 0) {
          (*(code *)**(undefined4 **)(iVar3 + (int)unaff_ESI))(0);
          return uVar5;
        }
        (*(code *)**(undefined4 **)(iVar3 + (int)unaff_ESI))(1);
      }
      return uVar5;
    }
    puVar4[1] = puVar4[1] + -1;
    uVar2 = puVar4[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar4)(0);
      }
      else {
        (**(code **)*puVar4)(1);
      }
    }
    iVar3 = *(int *)(*(int *)(iVar7 + 4) + 4);
    piVar1 = (int *)(iVar3 + 8 + iVar7);
    *piVar1 = *piVar1 + -1;
    puVar4 = (undefined4 *)(iVar3 + 4 + iVar7);
    uVar2 = puVar4[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar4)(0);
        return 0;
      }
      (**(code **)*puVar4)(1);
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}


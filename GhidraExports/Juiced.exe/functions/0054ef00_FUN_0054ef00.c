// FUN_0054ef00 at 0054ef00

undefined4 FUN_0054ef00(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 unaff_EDI;
  bool bVar11;
  undefined4 *unaff_retaddr;
  undefined4 *puVar12;
  uint local_28;
  uint uStack_24;
  int iStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  int iStack_10;
  undefined4 *puStack_c;
  
  if (param_1[2] == 0) {
    return 0;
  }
  *(int *)(param_1[2] + 4) = *(int *)(param_1[2] + 4) + 1;
  puVar12 = &local_1c;
  (**(code **)*param_2)(puVar12,4);
  iVar8 = DAT_0075e02c + 1;
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = iVar8;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  uStack_18 = 0;
  puStack_14 = (undefined4 *)0x0;
  iStack_10 = DAT_0075e02c;
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = iVar8;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  puStack_c = (undefined4 *)0x0;
  local_28 = 0;
  puVar5 = param_2;
  DAT_0075e02c = iVar8;
  if (uStack_24 != 0) {
    do {
      puVar3 = puStack_14;
      (**(code **)*puVar5)(&local_1c,4);
      switch(local_1c) {
      case 1:
        puVar5 = (undefined4 *)FUN_0059af90();
        bVar11 = DAT_0075e73c != 0;
        if (bVar11) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        iVar8 = (**(code **)(*(int *)*puVar5 + 4))(0x3c,8);
        if (iVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (bVar11) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (iVar8 == 0) {
LAB_0054f018:
          uVar6 = 0;
        }
        else {
          uVar6 = FUN_0054e500(param_1,param_2,unaff_EDI);
        }
        break;
      case 2:
        puVar5 = (undefined4 *)FUN_0059af90();
        bVar11 = DAT_0075e73c != 0;
        if (bVar11) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        iVar8 = (**(code **)(*(int *)*puVar5 + 4))(0x38,8);
        if (iVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (bVar11) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (iVar8 == 0) {
LAB_0054f20d:
          uVar6 = 0;
        }
        else {
          uVar6 = FUN_0054e5e0();
        }
        break;
      case 3:
        puVar5 = (undefined4 *)FUN_0059af90();
        bVar11 = DAT_0075e73c != 0;
        if (bVar11) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        iVar8 = (**(code **)(*(int *)*puVar5 + 4))(0x54,8);
        if (iVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (bVar11) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (iVar8 == 0) goto LAB_0054f018;
        uVar6 = FUN_0054e660();
        break;
      case 4:
        puVar5 = (undefined4 *)FUN_0059af90();
        bVar11 = DAT_0075e73c != 0;
        if (bVar11) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        iVar8 = (**(code **)(*(int *)*puVar5 + 4))(0x58,8);
        if (iVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (bVar11) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (iVar8 == 0) goto LAB_0054f20d;
        uVar6 = FUN_0054e900();
        break;
      case 5:
        puVar4 = (undefined4 *)FUN_0059af90();
        bVar11 = DAT_0075e73c != 0;
        if (bVar11) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        iVar8 = (**(code **)(*(int *)*puVar4 + 4))(0x4c,8);
        if (iVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (bVar11) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (iVar8 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = FUN_0054f3d0(puVar5);
        }
        break;
      case 6:
        puVar5 = (undefined4 *)FUN_0059af90();
        bVar11 = DAT_0075e73c != 0;
        if (bVar11) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        iVar8 = (**(code **)(*(int *)*puVar5 + 4))(0x70,8);
        if (iVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (bVar11) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (iVar8 == 0) goto LAB_0054f20d;
        uVar6 = FUN_0054eb30();
        break;
      default:
        if (puVar3 == puStack_c) goto LAB_0054f25f;
        if (puVar3 == (undefined4 *)0x0) goto LAB_0054f220;
        *puVar3 = 0;
        puStack_14 = puVar3 + 1;
        goto LAB_0054f26d;
      }
      if (puVar3 == puStack_c) {
LAB_0054f25f:
        FUN_00596120(puVar3,&stack0xffffffd4,1,1);
      }
      else {
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = uVar6;
        }
LAB_0054f220:
        puStack_14 = puVar3 + 1;
      }
LAB_0054f26d:
      local_28 = local_28 + 1;
      puVar5 = unaff_retaddr;
    } while (local_28 < uStack_24);
  }
  puVar5 = puStack_14;
  (**(code **)*unaff_retaddr)(&iStack_20,4);
  uVar9 = 0;
  if (local_28 != 0) {
    do {
      piVar7 = (int *)FUN_0054ec40(puStack_c,iStack_20,param_1);
      if ((param_1 == (int *)0x0) ||
         (iVar8 = (**(code **)(*param_1 + 8))(puStack_c,piVar7), iVar8 != 0)) {
        FUN_0054ee20();
        (**(code **)*puStack_c)(piVar7);
      }
      iVar8 = *(int *)(*piVar7 + 4);
      piVar1 = (int *)(iVar8 + 4 + (int)piVar7);
      *piVar1 = *piVar1 + -1;
      uVar10 = *(uint *)(iVar8 + 4 + (int)piVar7);
      if (((uVar10 & 0xfffffff) == 0) || ((uVar10 & 0x40000000) != 0)) {
        if ((int)uVar10 < 0) {
          (*(code *)**(undefined4 **)(iVar8 + (int)piVar7))(0);
        }
        else {
          (*(code *)**(undefined4 **)(iVar8 + (int)piVar7))(1);
        }
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < local_28);
  }
  uVar10 = 0;
  uVar9 = (int)puVar5 - iStack_20 >> 2;
  if (uVar9 != 0) {
    do {
      puVar5 = *(undefined4 **)(iStack_20 + uVar10 * 4);
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[1] = puVar5[1] + -1;
        uVar2 = puVar5[1];
        if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
          if ((int)uVar2 < 0) {
            (**(code **)*puVar5)(0);
          }
          else {
            (**(code **)*puVar5)(1);
          }
        }
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < uVar9);
  }
  puVar12[1] = puVar12[1] + -1;
  uVar9 = puVar12[1];
  if (((uVar9 & 0xfffffff) == 0) || ((uVar9 & 0x40000000) != 0)) {
    if ((int)uVar9 < 0) {
      (**(code **)*puVar12)(0);
    }
    else {
      (**(code **)*puVar12)(1);
    }
  }
  if (iStack_20 != 0) {
    FUN_0059ade0();
  }
  return 1;
}


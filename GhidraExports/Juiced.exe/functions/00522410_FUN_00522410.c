// FUN_00522410 at 00522410

void FUN_00522410(int param_1)

{
  int *piVar1;
  int in_EAX;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int unaff_EBP;
  int iVar7;
  int *unaff_ESI;
  uint uVar8;
  bool bVar9;
  undefined4 uVar10;
  uint uStack_8;
  undefined1 auStack_4 [4];
  
  uVar8 = 0;
  if (param_1 != 0) {
    *unaff_ESI = (int)&DAT_006f74d0;
    unaff_ESI[0xb] = (int)&DAT_006f74c8;
    unaff_ESI[7] = (int)&PTR_FUN_006ee1bc;
    unaff_ESI[8] = 1;
    unaff_ESI[10] = (int)&PTR_LAB_006f74ec;
    *(undefined ***)(*(int *)(unaff_ESI[0xb] + 4) + 0x2c + (int)unaff_ESI) = &PTR_LAB_006f74e8;
  }
  *(undefined ***)((int)unaff_ESI + *(int *)(*unaff_ESI + 4)) = &PTR_LAB_006f74e4;
  *(undefined ***)((int)unaff_ESI + *(int *)(*unaff_ESI + 8)) = &PTR_LAB_006f74dc;
  *(int *)(*(int *)(*unaff_ESI + 8) + -4 + (int)unaff_ESI) = *(int *)(*unaff_ESI + 8) + -0x28;
  unaff_ESI[1] = in_EAX;
  unaff_ESI[3] = 0;
  unaff_ESI[4] = 0;
  unaff_ESI[5] = 0;
  unaff_ESI[6] = 0;
  unaff_ESI[2] = 0;
  iVar2 = FUN_00525210();
  piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2);
  *piVar1 = *piVar1 + 1;
  puVar3 = (undefined4 *)FUN_00525210();
  unaff_ESI[2] = (int)puVar3;
  (**(code **)*puVar3)();
  iVar2 = (**(code **)(*(int *)unaff_ESI[2] + 4))();
  iVar2 = *(int *)(iVar2 + 0xc);
  if (iVar2 != 0) {
    iVar7 = 0;
    iVar5 = iVar2;
    do {
      iVar4 = (**(code **)(*(int *)unaff_ESI[2] + 4))();
      uVar8 = uVar8 + *(int *)(&DAT_00718518 + *(int *)(*(int *)(iVar4 + 0x10) + 4 + iVar7) * 4);
      iVar7 = iVar7 + 0x10;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    if (uVar8 != 0) {
      puVar3 = (undefined4 *)FUN_0059b110(&stack0x00000000);
      bVar9 = DAT_0075e73c != 0;
      if (bVar9) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      uStack_8 = (uint)bVar9;
      uVar10 = 8;
      iVar5 = (**(code **)(*(int *)*puVar3 + 4))(uVar8,8);
      if (iVar5 != 0) {
        if (iVar2 != 0) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        unaff_ESI[4] = iVar5;
        if (uStack_8 != 0) {
          FUN_00401420();
        }
        puVar3 = (undefined4 *)unaff_ESI[4];
        for (uVar6 = uVar8 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar3 = 0;
          puVar3 = puVar3 + 1;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined1 *)puVar3 = 0;
          puVar3 = (undefined4 *)((int)puVar3 + 1);
        }
        FUN_0059b110(&uStack_8);
        thunk_FUN_0052258b(uVar10);
        return;
      }
                    /* WARNING: Subroutine does not return */
      __break();
    }
  }
  iVar2 = (**(code **)(*(int *)unaff_ESI[2] + 4))();
  uVar8 = *(uint *)(iVar2 + 0x14);
  if (uVar8 != 0) {
    puVar3 = (undefined4 *)FUN_0059b110(auStack_4);
    bVar9 = DAT_0075e73c != 0;
    if (bVar9) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar2 = (**(code **)(*(int *)*puVar3 + 4))(uVar8 * 4,8);
    if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (unaff_EBP != 0) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    unaff_ESI[5] = iVar2;
    if (bVar9) {
      FUN_00401420();
    }
    puVar3 = (undefined4 *)unaff_ESI[5];
    for (uVar8 = uVar8 & 0x3fffffff; uVar8 != 0; uVar8 = uVar8 - 1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined1 *)puVar3 = 0;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
  }
  return;
}


// FUN_0059dd90 at 0059dd90

/* WARNING: Removing unreachable block (ram,0x0059de39) */
/* WARNING: Removing unreachable block (ram,0x0059de41) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0059dd90(void)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  int in_EAX;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  uint uVar10;
  float fStack_40;
  float afStack_3c [2];
  undefined4 local_34;
  undefined **ppuStack_2c;
  undefined **ppuStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  float fStack_14;
  float fStack_10;
  undefined4 uStack_c;
  
  local_34 = 0;
  _DAT_0075e7bc = 1;
  puVar4 = (undefined4 *)FUN_0059af90();
  bVar9 = DAT_0075e73c != 0;
  if (bVar9) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar5 = (**(code **)(*(int *)*puVar4 + 4))(0x28,8);
  if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar9) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar5 != 0) {
    FUN_00409370();
    FUN_0041d40a(&stack0xffffffbc);
    return;
  }
  iVar6 = *(int *)(in_EAX + 0x24) - *(int *)(in_EAX + 0x20);
  iVar5 = iVar6 >> 0x1f;
  iVar8 = 0;
  uVar10 = 0;
  if (iVar6 / 0x24 + iVar5 != iVar5) {
    do {
      iVar5 = *(int *)(in_EAX + 0x20);
      fStack_40 = (float)*(int *)(iVar8 + 0x10 + iVar5);
      if (*(int *)(iVar8 + 0x10 + iVar5) < 0) {
        fStack_40 = fStack_40 + 4.2949673e+09;
      }
      fStack_40 = (float)FUN_0059e1c0(iVar5 + iVar8,&fStack_40);
      uVar7 = 0;
      fRam00000010 = *(float *)((int)fStack_40 + 0x10) + fRam00000010;
      piVar1 = (int *)(iVar8 + 0x14 + *(int *)(in_EAX + 0x20));
      iVar6 = piVar1[1] - *piVar1;
      iVar5 = iVar6 >> 0x1f;
      if (iVar6 / 0x14 + iVar5 != iVar5) {
        iVar5 = 0;
        do {
          iVar6 = *(int *)(iVar8 + 0x14 + *(int *)(in_EAX + 0x20));
          afStack_3c[0] = (float)*(int *)(iVar6 + 0x10 + iVar5);
          if (*(int *)(iVar6 + 0x10 + iVar5) < 0) {
            afStack_3c[0] = afStack_3c[0] + 4.2949673e+09;
          }
          FUN_0059e1c0(iVar6 + iVar5,afStack_3c);
          uVar7 = uVar7 + 1;
          iVar5 = iVar5 + 0x14;
        } while (uVar7 < (uint)((*(int *)(iVar8 + 0x18 + *(int *)(in_EAX + 0x20)) -
                                *(int *)(iVar8 + 0x14 + *(int *)(in_EAX + 0x20))) / 0x14));
      }
      uVar10 = uVar10 + 1;
      iVar8 = iVar8 + 0x24;
    } while (uVar10 < (uint)((*(int *)(in_EAX + 0x24) - *(int *)(in_EAX + 0x20)) / 0x24));
  }
  uStack_20 = *(undefined4 *)(in_EAX + 0xc);
  iStack_1c = *(int *)(in_EAX + 0x10);
  uStack_18 = *(undefined4 *)(in_EAX + 0x14);
  ppuStack_28 = &PTR_FUN_006fc934;
  iStack_24 = 0;
  fStack_14 = 0.0;
  FUN_0059e650(0,0,&fStack_14);
  fStack_14 = fStack_14 + 40.0;
  piVar1 = *(int **)(iStack_1c + 0x14);
  fVar2 = (float)*piVar1;
  if (*piVar1 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar3 = (float)piVar1[2];
  if (piVar1[2] < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  afStack_3c[0] = 5.60519e-44;
  fStack_10 = ((((fVar3 + fVar2) - fVar2) - fStack_14) - 100.0) / *(float *)(iStack_24 + 0x10);
  uStack_c = 0;
  FUN_00516210();
  FUN_0059e4a0(iStack_24,0x14,afStack_3c);
  FUN_005166b0(iStack_1c);
  _DAT_0075e7bc = 0;
  ppuStack_2c = &PTR_FUN_006fc928;
  if (ppuStack_28 != (undefined **)0x0) {
    FUN_0059e450();
    FUN_0059ade0();
  }
  return;
}


// FUN_005143d0 at 005143d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_005143d0(int param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  float10 fVar8;
  tagMSG tStack_1c;
  
  FUN_005122f0(DAT_0079d630);
  if (DAT_0075e754 != 0) {
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffffe;
  }
  thunk_FUN_0041d642();
  if (*(int *)(param_1 + 0x1d0) != 0) {
    FUN_00513730();
    return 0;
  }
  if ((*(byte *)(param_1 + 0x14) & 1) == 0) {
    if (DAT_0079d838 == 0) {
      DAT_0079d838 = 1;
      ShowWindow(*(HWND *)(param_1 + 0x210),6);
    }
    iVar3 = PeekMessageA(&tStack_1c,*(HWND *)(param_1 + 0x210),0,0,1);
    while (iVar3 != 0) {
      TranslateMessage(&tStack_1c);
      DispatchMessageA(&tStack_1c);
      iVar3 = PeekMessageA(&tStack_1c,*(HWND *)(param_1 + 0x210),0,0,1);
    }
    return 0;
  }
  fVar8 = (float10)(**(code **)(**(int **)(param_1 + 0x1f0) + 4))();
  *(float *)(param_1 + 0x1c) = (float)fVar8;
  *(float *)(param_1 + 0x18) = (float)(fVar8 + (float10)*(float *)(param_1 + 0x18));
  iVar3 = DAT_0075e784;
  if (DAT_0075e784 != 0) {
    puVar1 = (undefined4 *)(DAT_0075e784 + 8);
    (**(code **)(**(int **)(DAT_0075e784 + 8) + 4))();
    piVar4 = (int *)(**(code **)(*(int *)*puVar1 + 4))();
    iVar5 = (**(code **)(*piVar4 + 0x10))();
    *(int *)(iVar3 + 0x28) = iVar5;
    uVar6 = iVar5 - *(int *)(iVar3 + 0x24);
    puVar2 = (uint *)(iVar3 + 0x18);
    uVar7 = *puVar2;
    *puVar2 = *puVar2 + uVar6;
    *(int *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) + (uint)CARRY4(uVar7,uVar6);
  }
  if (((DAT_0075e780 != 0) && (*(int *)(DAT_0075e780 + 0x1c) != 0)) &&
     (*(int *)(DAT_0075e780 + 0x20) != *(int *)(DAT_0075e780 + 0xc))) {
    puVar1 = *(undefined4 **)(*(int *)(DAT_0075e780 + 0x20) + 8);
    (*(code *)*puVar1)(puVar1[3],puVar1[4]);
  }
  if ((_DAT_007a1f00 & 1) == 0) {
    _DAT_007a1f00 = _DAT_007a1f00 | 1;
    FUN_00514270();
    _atexit((_func_4879 *)&LAB_006c78b0);
  }
  iVar3 = (**(code **)(**(int **)(param_1 + 2000) + 0x44))(*(int **)(param_1 + 2000),0,0,0,0);
  uVar7 = (uint)(iVar3 == 0);
  if (DAT_00718510 != 0.0) {
    iVar5 = FUN_005142a0(DAT_00718510);
    while (iVar5 == 0) {
      Sleep(0);
      iVar5 = FUN_005142a0(DAT_00718510);
    }
  }
  if (iVar3 != -0x7789f798) {
    if (DAT_0075e784 != 0) {
      FUN_0059d180();
    }
    FUN_005198c0();
    FUN_005197d0();
    iVar3 = *(int *)(param_1 + 8);
    if (iVar3 != 0) {
      piVar4 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 8 + iVar3);
      *piVar4 = *piVar4 + 1;
    }
    FUN_00519720();
    fVar8 = (float10)FUN_005a1ee0();
    tStack_1c.lParam = (LPARAM)(float)fVar8;
    if (*(int *)(param_1 + 0x204) != 0) {
      iVar3 = FUN_0051cad0();
      while ((iVar3 == 0 &&
             (fVar8 = (float10)FUN_005a1ee0(),
             fVar8 - (float10)(float)tStack_1c.lParam < (float10)0.25))) {
        FUN_0051cb30();
        iVar3 = FUN_0051cad0();
      }
    }
    return uVar7;
  }
  *(undefined4 *)(param_1 + 0x1d0) = 1;
  DAT_0075e0d8 = 1;
  return 0;
}


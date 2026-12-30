// FUN_00541310 at 00541310

void FUN_00541310(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_EBX;
  undefined4 *puVar6;
  
  DAT_0075e174 = DAT_0075e174 + -1;
  *(undefined ***)(*(int *)(*(int *)(unaff_EBX + -0x1f8) + 4) + -0x1f8 + unaff_EBX) =
       &PTR_LAB_006f8cdc;
  FUN_00540290();
  puVar6 = *(undefined4 **)(unaff_EBX + -0x150);
  if (puVar6 != (undefined4 *)0x0) {
    puVar6[1] = puVar6[1] + -1;
    uVar2 = puVar6[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
  }
  if (*(int *)(unaff_EBX + -0x14c) != 0) {
    thunk_FUN_00419ca3();
    if (*(int *)(DAT_0079c9c0 + 4) != 0) {
      iVar4 = *(int *)(DAT_0079c9c0 + 4);
      iVar5 = DAT_0079c9c0;
      do {
        if (*(uint *)(iVar4 + 0x10) < *(uint *)(unaff_EBX + -0x130)) {
          iVar3 = *(int *)(iVar4 + 0xc);
        }
        else {
          iVar3 = *(int *)(iVar4 + 8);
          iVar5 = iVar4;
        }
        iVar4 = iVar3;
      } while (iVar3 != 0);
      if ((iVar5 != DAT_0079c9c0) && (*(uint *)(iVar5 + 0x10) <= *(uint *)(unaff_EBX + -0x130))) {
        piVar1 = (int *)(iVar5 + 0x18);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          FUN_00524ef0(iVar5);
        }
      }
    }
  }
  if (*(int *)(unaff_EBX + -0x134) != 0) {
    thunk_FUN_00419ca3();
    if (*(int *)(DAT_0079c9c0 + 4) != 0) {
      iVar4 = *(int *)(DAT_0079c9c0 + 4);
      iVar5 = DAT_0079c9c0;
      do {
        if (*(uint *)(iVar4 + 0x10) < *(uint *)(unaff_EBX + -0x128)) {
          iVar3 = *(int *)(iVar4 + 0xc);
        }
        else {
          iVar3 = *(int *)(iVar4 + 8);
          iVar5 = iVar4;
        }
        iVar4 = iVar3;
      } while (iVar3 != 0);
      if ((iVar5 != DAT_0079c9c0) && (*(uint *)(iVar5 + 0x10) <= *(uint *)(unaff_EBX + -0x128))) {
        piVar1 = (int *)(iVar5 + 0x18);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          FUN_00524ef0(iVar5);
        }
      }
    }
  }
  if (*(int *)(unaff_EBX + -0x138) != 0) {
    thunk_FUN_00419ca3();
    if (*(int *)(DAT_0079c9c0 + 4) != 0) {
      iVar4 = *(int *)(DAT_0079c9c0 + 4);
      iVar5 = DAT_0079c9c0;
      do {
        if (*(uint *)(iVar4 + 0x10) < *(uint *)(unaff_EBX + -300)) {
          iVar3 = *(int *)(iVar4 + 0xc);
        }
        else {
          iVar3 = *(int *)(iVar4 + 8);
          iVar5 = iVar4;
        }
        iVar4 = iVar3;
      } while (iVar3 != 0);
      if ((iVar5 != DAT_0079c9c0) && (*(uint *)(iVar5 + 0x10) <= *(uint *)(unaff_EBX + -300))) {
        piVar1 = (int *)(iVar5 + 0x18);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          FUN_00524ef0(iVar5);
        }
      }
    }
  }
  if (*(int *)(unaff_EBX + -0x130) != 0) {
    thunk_FUN_00419ca3();
    *(undefined4 *)(unaff_EBX + -0x130) = 0;
  }
  if (*(int *)(unaff_EBX + -0x128) != 0) {
    thunk_FUN_00419ca3();
    *(undefined4 *)(unaff_EBX + -0x128) = 0;
  }
  if (*(int *)(unaff_EBX + -300) != 0) {
    thunk_FUN_00419ca3();
    *(undefined4 *)(unaff_EBX + -300) = 0;
  }
  puVar6 = DAT_0075e16c;
  if (DAT_0075e174 == 0) {
    DAT_0075e16c[1] = DAT_0075e16c[1] + -1;
    uVar2 = puVar6[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    DAT_0075e16c = (undefined4 *)0x0;
  }
  if (DAT_0075e168 != 0) {
    iVar4 = thunk_FUN_00419ca3();
    if (iVar4 == 0) {
      DAT_0075e168 = 0;
    }
  }
  puVar6 = DAT_0075e164;
  if (DAT_0075e174 == 0) {
    DAT_0075e164[1] = DAT_0075e164[1] + -1;
    uVar2 = puVar6[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    DAT_0075e164 = (undefined4 *)0x0;
  }
  if (*(int *)(unaff_EBX + -0x13c) != 0) {
    thunk_FUN_00419ca3();
  }
  if (DAT_0075e160 != 0) {
    FUN_0051bcb0();
    FUN_0059ade0();
    DAT_0075e160 = 0;
  }
  FUN_0050abe0();
  *(undefined4 *)(unaff_EBX + -0x140) = 0;
  *(undefined4 *)(unaff_EBX + -0x144) = 0;
  *(undefined4 *)(unaff_EBX + -0x148) = 0;
  puVar6 = (undefined4 *)(unaff_EBX + -0xa4);
  iVar4 = 0xc;
  do {
    piVar1 = (int *)puVar6[-2];
    puVar6 = puVar6 + -2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *puVar6 = 0;
    }
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  puVar6 = (undefined4 *)(unaff_EBX + -0x114);
  iVar4 = 2;
  do {
    piVar1 = (int *)puVar6[-2];
    puVar6 = puVar6 + -2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *puVar6 = 0;
    }
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  *(undefined ***)(*(int *)(*(int *)(unaff_EBX + -0x1f8) + 4) + -0x1f8 + unaff_EBX) =
       &PTR_LAB_006f8ce0;
  FUN_00534090();
  return;
}


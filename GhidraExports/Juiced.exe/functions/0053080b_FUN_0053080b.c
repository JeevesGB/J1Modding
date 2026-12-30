// FUN_0053080b at 0053080b

void FUN_0053080b(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  uint uVar5;
  int unaff_ESI;
  uint uVar6;
  
  *(undefined ***)(unaff_ESI + -0xcc) = &PTR_LAB_006f88d0;
  *(undefined ***)(*(int *)(in_EAX + 4) + -200 + unaff_ESI) = &PTR_LAB_006f88cc;
  uVar5 = 0;
  uVar6 = 0;
  if (*(int *)(unaff_ESI + -0x30) - *(int *)(unaff_ESI + -0x34) >> 2 != 0) {
    do {
      puVar1 = *(undefined4 **)(*(int *)(unaff_ESI + -0x34) + uVar6 * 4);
      puVar1[1] = puVar1[1] + -1;
      uVar2 = puVar1[1];
      if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
        if ((int)uVar2 < 0) {
          (**(code **)*puVar1)(0);
        }
        else {
          (**(code **)*puVar1)(1);
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)(*(int *)(unaff_ESI + -0x30) - *(int *)(unaff_ESI + -0x34) >> 2));
  }
  iVar3 = *(int *)(unaff_ESI + -0xc) - *(int *)(unaff_ESI + -0x10);
  iVar4 = iVar3 >> 0x1f;
  if (iVar3 / 0x24 + iVar4 != iVar4) {
    iVar4 = 0;
    do {
      iVar3 = *(int *)(iVar4 + 0x20 + *(int *)(unaff_ESI + -0x10));
      puVar1 = (undefined4 *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
      EnterCriticalSection(DAT_0079d2b0);
      puVar1[1] = puVar1[1] + -1;
      if (((puVar1[1] & 0xfffffff) == 0) || ((puVar1[1] & 0x40000000) != 0)) {
        LeaveCriticalSection(DAT_0079d2b0);
        if ((*(byte *)((int)puVar1 + 7) & 0x80) == 0) {
          (**(code **)*puVar1)(1);
        }
        else {
          (**(code **)*puVar1)(0);
        }
      }
      else {
        LeaveCriticalSection(DAT_0079d2b0);
      }
      uVar5 = uVar5 + 1;
      iVar4 = iVar4 + 0x24;
    } while (uVar5 < (uint)((*(int *)(unaff_ESI + -0xc) - *(int *)(unaff_ESI + -0x10)) / 0x24));
  }
  puVar1 = *(undefined4 **)(unaff_ESI + -0xa8);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + -1;
    uVar5 = puVar1[1];
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
    *(undefined4 *)(unaff_ESI + -0xa8) = 0;
  }
  puVar1 = *(undefined4 **)(unaff_ESI + -0xc4);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + -1;
    uVar5 = puVar1[1];
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
    *(undefined4 *)(unaff_ESI + -0xc4) = 0;
  }
  puVar1 = *(undefined4 **)(unaff_ESI + -0x24);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + -1;
    uVar5 = puVar1[1];
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
    *(undefined4 *)(unaff_ESI + -0x24) = 0;
  }
  puVar1 = *(undefined4 **)(unaff_ESI + -0xc0);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + -1;
    uVar5 = puVar1[1];
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
    *(undefined4 *)(unaff_ESI + -0xc0) = 0;
  }
  if (*(int *)(unaff_ESI + -0x10) != 0) {
    FUN_0059ade0();
  }
  if (*(int *)(unaff_ESI + -0x34) == 0) {
    return;
  }
  FUN_0059ade0();
  return;
}


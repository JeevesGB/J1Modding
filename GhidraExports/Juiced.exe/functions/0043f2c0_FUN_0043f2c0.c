// FUN_0043f2c0 at 0043f2c0

undefined4 __thiscall FUN_0043f2c0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  char *pcVar7;
  int *piVar8;
  undefined4 *puVar9;
  
  iVar2 = *(int *)(param_2 + 0x88);
  iVar3 = *(int *)(*(int *)(param_1 + 0xc) + 0x13c);
  iVar4 = *(int *)(SUB_0075dc74 + 0x54);
  DAT_0075e0e8 = 2;
  if ((iVar3 < 0) || (*(int *)(iVar4 + 0x34) - *(int *)(iVar4 + 0x30) >> 2 <= iVar3)) {
    puVar6 = *(undefined4 **)(iVar4 + 0x30);
    piVar8 = (int *)*puVar6;
  }
  else {
    puVar6 = *(undefined4 **)(iVar4 + 0x30);
    piVar8 = (int *)puVar6[iVar3];
  }
  if ((iVar3 < 0) || (*(int *)(iVar4 + 0x34) - *(int *)(iVar4 + 0x30) >> 2 <= iVar3)) {
    puVar9 = (undefined4 *)**(undefined4 **)(iVar4 + 0x40);
  }
  else {
    puVar9 = *(undefined4 **)(*(int *)(iVar4 + 0x40) + iVar3 * 4);
  }
  if (DAT_00766d54 != 0) {
    if ((iVar3 < 0) || (*(int *)(iVar4 + 0x34) - *(int *)(iVar4 + 0x30) >> 2 <= iVar3)) {
      puVar6 = (undefined4 *)*puVar6;
    }
    else {
      puVar6 = (undefined4 *)puVar6[iVar3];
    }
    *(undefined4 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x30) = *puVar6;
    if ((iVar3 < 0) || (*(int *)(iVar4 + 0x34) - *(int *)(iVar4 + 0x30) >> 2 <= iVar3)) {
      puVar6 = (undefined4 *)**(undefined4 **)(iVar4 + 0x40);
    }
    else {
      puVar6 = *(undefined4 **)(*(int *)(iVar4 + 0x40) + iVar3 * 4);
    }
    *(undefined4 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x34) = *puVar6;
    iVar3 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar3 + 0xbc) == 0) {
      pcVar7 = "stylingmenu";
      *(undefined4 *)(iVar3 + 0xbc) = 7;
      do {
        cVar1 = *pcVar7;
        pcVar7[iVar3 + -0x6efb00] = cVar1;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
    }
  }
  *(undefined1 *)((int)piVar8 + 3) = 0xff;
  FUN_00434c70(*piVar8);
  FUN_00434c70(*piVar8);
  uVar5 = *puVar9;
  iVar3 = *(int *)(param_1 + 0x20);
  *(undefined4 *)(iVar3 + 0x11c) = uVar5;
  *(undefined4 *)(iVar3 + 0x150) = uVar5;
  uVar5 = *puVar9;
  iVar3 = *(int *)(param_1 + 0x24);
  *(undefined4 *)(iVar3 + 0x11c) = uVar5;
  *(undefined4 *)(iVar3 + 0x150) = uVar5;
  uVar5 = *puVar9;
  iVar3 = *(int *)(param_1 + 0x28);
  *(undefined4 *)(iVar3 + 0x11c) = uVar5;
  *(undefined4 *)(iVar3 + 0x150) = uVar5;
  *(undefined1 *)((int)piVar8 + 3) = 0xff;
  if (iVar2 == 5) {
    FUN_005a86c0("CLICK",0x3f800000);
    iVar2 = iRam00000045;
    if (*piVar8 == *(int *)(param_1 + 0x10)) {
      FUN_00429e20();
      FUN_005a7f40(1);
      return 1;
    }
    if (*(int *)(iRam00000045 + 0xbc) == 0) {
      pcVar7 = "buymod";
      *(undefined4 *)(iRam00000045 + 0xbc) = 5;
      do {
        cVar1 = *pcVar7;
        pcVar7[iVar2 + -0x6efadc] = cVar1;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
    }
  }
  else if (iVar2 == 0xc) {
    FUN_005a86c0("CLICK",0x3f800000);
    iVar2 = iRam0000004c;
    if (*(int *)(iRam0000004c + 0xbc) == 0) {
      pcVar7 = "stylingmenu";
      *(undefined4 *)(iRam0000004c + 0xbc) = 7;
      do {
        cVar1 = *pcVar7;
        pcVar7[iVar2 + -0x6efb00] = cVar1;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
    }
    iVar2 = DAT_0075dcdc;
    *(undefined4 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x30) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(*(int *)(iVar2 + 0x8c) + 0x34) = *(undefined4 *)(param_1 + 0x14);
    return 1;
  }
  return 1;
}


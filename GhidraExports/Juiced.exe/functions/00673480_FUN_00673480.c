// FUN_00673480 at 00673480

void FUN_00673480(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *unaff_ESI;
  
  iVar1 = unaff_ESI[0x6a];
  FUN_006731f0(unaff_ESI);
  FUN_00673400();
  *(undefined4 *)(iVar1 + 0xc) = 0;
  uVar5 = FUN_00673170();
  *(undefined4 *)(iVar1 + 0x10) = uVar5;
  iVar2 = unaff_ESI[0x15];
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  if ((iVar2 == 0) || (unaff_ESI[0x10] == 0)) {
    unaff_ESI[0x19] = 0;
    unaff_ESI[0x1a] = 0;
    unaff_ESI[0x1b] = 0;
  }
  if (iVar2 == 0) goto LAB_0067351d;
  if (unaff_ESI[0x11] != 0) {
    puVar3 = (undefined4 *)*unaff_ESI;
    puVar3[5] = 0x2f;
    (*(code *)*puVar3)();
  }
  if (unaff_ESI[0x1e] == 3) {
    if (unaff_ESI[0x22] == 0) {
      if (unaff_ESI[0x17] == 0) goto LAB_006734ef;
      unaff_ESI[0x1b] = 1;
    }
    else {
      unaff_ESI[0x1a] = 1;
    }
  }
  else {
    unaff_ESI[0x1a] = 0;
    unaff_ESI[0x1b] = 0;
    unaff_ESI[0x22] = 0;
LAB_006734ef:
    unaff_ESI[0x19] = 1;
  }
  if (unaff_ESI[0x19] != 0) {
    puVar3 = (undefined4 *)*unaff_ESI;
    puVar3[5] = 0x30;
    (*(code *)*puVar3)();
  }
  if ((unaff_ESI[0x1b] != 0) || (unaff_ESI[0x1a] != 0)) {
    puVar3 = (undefined4 *)*unaff_ESI;
    puVar3[5] = 0x30;
    (*(code *)*puVar3)();
  }
LAB_0067351d:
  if (unaff_ESI[0x11] == 0) {
    if (*(int *)(iVar1 + 0x10) == 0) {
      FUN_006a0e30(unaff_ESI);
      FUN_0069fec0(unaff_ESI);
    }
    else {
      FUN_006a1ac0(unaff_ESI);
    }
    FUN_0069efd0(unaff_ESI,unaff_ESI[0x1b]);
  }
  FUN_0069ee40(unaff_ESI);
  if (unaff_ESI[0x39] == 0) {
    if (unaff_ESI[0x38] == 0) {
      FUN_0069de70(unaff_ESI);
    }
    else {
      FUN_0069ea70(unaff_ESI);
    }
  }
  else {
    puVar3 = (undefined4 *)*unaff_ESI;
    puVar3[5] = 1;
    (*(code *)*puVar3)();
  }
  if ((*(int *)(unaff_ESI[0x6e] + 0x10) == 0) && (unaff_ESI[0x10] == 0)) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  FUN_0069d240(unaff_ESI,uVar5);
  if (unaff_ESI[0x11] == 0) {
    FUN_0069c220(unaff_ESI,0);
  }
  (**(code **)(unaff_ESI[1] + 0x18))();
  (**(code **)(unaff_ESI[0x6e] + 8))();
  iVar2 = unaff_ESI[2];
  if (((iVar2 != 0) && (unaff_ESI[0x10] == 0)) && (*(int *)(unaff_ESI[0x6e] + 0x10) != 0)) {
    iVar6 = unaff_ESI[9];
    if (unaff_ESI[0x38] != 0) {
      iVar6 = iVar6 * 3 + 2;
    }
    iVar4 = unaff_ESI[0x51];
    *(undefined4 *)(iVar2 + 4) = 0;
    *(int *)(iVar2 + 8) = iVar4 * iVar6;
    iVar6 = unaff_ESI[0x1b];
    *(undefined4 *)(iVar2 + 0xc) = 0;
    *(uint *)(iVar2 + 0x10) = (iVar6 != 0) + 2;
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  }
  return;
}


// FUN_0054f3d0 at 0054f3d0

void FUN_0054f3d0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 **ppuVar3;
  undefined4 unaff_EBX;
  int iVar4;
  undefined4 unaff_EBP;
  undefined4 *unaff_ESI;
  bool bVar5;
  uint uVar6;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_14;
  
  iVar4 = DAT_0075e02c;
  iVar1 = DAT_007181d4;
  bVar5 = DAT_0075e02c == DAT_007181d4;
  DAT_0075e02c = DAT_0075e02c + 1;
  unaff_ESI[1] = 1;
  unaff_ESI[0xb] = 0;
  unaff_ESI[0xd] = 0;
  unaff_ESI[0xc] = 0;
  *unaff_ESI = &PTR_FUN_006f904c;
  if (bVar5) {
                    /* WARNING: Subroutine does not return */
    puStack_4c = (undefined4 *)0x54f40d;
    __break();
  }
  unaff_ESI[0xf] = 0;
  unaff_ESI[0x10] = 0;
  unaff_ESI[0x11] = iVar4;
  if (iVar4 != iVar1) {
    puStack_4c = (undefined4 *)0x20;
    puStack_50 = unaff_ESI + 2;
    unaff_ESI[0x12] = 0;
    (**(code **)*param_1)();
    (**(code **)*param_1)(unaff_ESI + 0xe);
    (**(code **)*param_1)(&puStack_4c,4);
    uVar6 = 0;
    do {
      iVar1 = 0;
      (**(code **)*param_1)(&stack0xffffffb8,0x30);
      puVar2 = (undefined4 *)unaff_ESI[0x10];
      if (puVar2 == (undefined4 *)unaff_ESI[0x12]) {
        puStack_4c = (undefined4 *)(((int)puVar2 - unaff_ESI[0xf]) / 0x30);
        puStack_50 = (undefined4 *)0x1;
        ppuVar3 = &puStack_50;
        if (puStack_4c != (undefined4 *)0x0) {
          ppuVar3 = &puStack_4c;
        }
        iVar4 = (int)*ppuVar3 + (int)puStack_4c;
        if (iVar4 != 0) {
          iVar1 = FUN_004eea60(iVar4 * 0x30);
        }
        puVar2 = (undefined4 *)FUN_0054f5d0();
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = unaff_EBP;
          puVar2[1] = unaff_EBX;
          puVar2[2] = uStack_40;
          puVar2[3] = uStack_3c;
          puVar2[4] = uStack_38;
          puVar2[5] = uStack_34;
          puVar2[6] = uStack_30;
          puVar2[7] = uStack_2c;
          puVar2[8] = uStack_28;
          puVar2[9] = uStack_24;
          puVar2[10] = uStack_20;
          puVar2[0xb] = uStack_1c;
        }
        if (unaff_ESI[0xf] != 0) {
          FUN_0059ade0();
        }
        unaff_ESI[0xf] = iVar1;
        unaff_ESI[0x10] = puVar2 + 0xc;
        unaff_ESI[0x12] = iVar4 * 0x30 + iVar1;
        param_1 = puStack_14;
      }
      else {
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = unaff_EBP;
          puVar2[1] = unaff_EBX;
          puVar2[2] = uStack_40;
          puVar2[3] = uStack_3c;
          puVar2[4] = uStack_38;
          puVar2[5] = uStack_34;
          puVar2[6] = uStack_30;
          puVar2[7] = uStack_2c;
          puVar2[8] = uStack_28;
          puVar2[9] = uStack_24;
          puVar2[10] = uStack_20;
          puVar2[0xb] = uStack_1c;
        }
        unaff_ESI[0x10] = unaff_ESI[0x10] + 0x30;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 4);
    FUN_0054e3a0(unaff_ESI);
    return;
  }
                    /* WARNING: Subroutine does not return */
  puStack_4c = (undefined4 *)0x54f41f;
  __break();
}


// FUN_00672ecc at 00672ecc

void FUN_00672ecc(undefined4 *param_1)

{
  byte bVar1;
  byte extraout_AH;
  
  bVar1 = FUN_00672dd6();
  if (((bVar1 & 0x20) != 0) && ((char)bVar1 < '\0')) {
    *param_1 = FUN_0069b2bb;
    param_1[1] = FUN_00699964;
    param_1[2] = FUN_0069b582;
    param_1[3] = &LAB_00695b19;
    param_1[5] = FUN_0069b312;
    param_1[6] = FUN_006999d7;
    param_1[7] = FUN_00699a40;
    param_1[8] = &LAB_0069b606;
    param_1[9] = FUN_0069b34d;
    param_1[10] = FUN_00699f24;
    param_1[0xb] = &LAB_00695d4b;
    param_1[0xd] = &LAB_0069b9b0;
    param_1[0xe] = &LAB_0069b9f3;
    param_1[0xf] = FUN_00699f2f;
    param_1[0x10] = FUN_0069a0bb;
    param_1[0x11] = &LAB_0069b665;
    param_1[0x12] = &LAB_0069b3b3;
    param_1[0x13] = FUN_00699946;
    param_1[0x14] = &LAB_0069463c;
    param_1[0x15] = &LAB_006946d5;
    param_1[0x16] = FUN_0069bb95;
    param_1[0x17] = &LAB_0069bad7;
    param_1[0x18] = FUN_00694732;
    param_1[0x19] = &LAB_00694776;
    param_1[0x1a] = &LAB_00694ba7;
    param_1[0x1b] = &LAB_00695e1a;
    param_1[0x1c] = &LAB_00695e6a;
    param_1[0x1d] = &LAB_00695f55;
    param_1[0x1e] = FUN_00694c6c;
    param_1[0x1f] = &LAB_00696031;
    param_1[0x20] = &LAB_00696096;
    param_1[0x21] = &LAB_006960f6;
    param_1[0x22] = &LAB_00696151;
    param_1[0x23] = &LAB_0069bbf9;
    param_1[0x24] = FUN_00694cd8;
    param_1[0x25] = FUN_00694e0f;
    param_1[0x26] = &LAB_00696198;
    param_1[0x27] = &LAB_00696207;
    param_1[0x28] = FUN_0069638e;
    param_1[0x29] = FUN_0069758a;
    param_1[0x2a] = &LAB_0069772f;
    param_1[0x2b] = FUN_00697c63;
    param_1[0x2c] = FUN_00694e9c;
    param_1[0x2d] = &LAB_00694f2e;
    param_1[0x37] = &LAB_0069b799;
    param_1[0x34] = &LAB_00699a9f;
    param_1[0x31] = &LAB_0069b44b;
    param_1[0x2f] = &LAB_0069b494;
    param_1[0x35] = &LAB_0069b80a;
    param_1[0x32] = &LAB_00699b10;
    param_1[0x38] = FUN_00694f92;
    param_1[0x39] = &LAB_00695039;
    param_1[0x36] = &LAB_0069b8d2;
    param_1[0x30] = &LAB_0069b4d7;
    param_1[0x33] = &LAB_00699be4;
    param_1[4] = &LAB_00699218;
    param_1[0x2e] = FUN_006950de;
    param_1[0x3b] = FUN_0069b000;
    param_1[0x3a] = &LAB_0069b140;
    if (((extraout_AH & 1) != 0) && ((extraout_AH & 2) != 0)) {
      param_1[0x10] = FUN_0069a2d8;
      param_1[0x13] = FUN_00698f36;
      param_1[0x27] = &LAB_006962d9;
      param_1[0x28] = FUN_00697d7e;
      param_1[0x19] = &LAB_00694992;
    }
  }
  if ((bVar1 & 0x40) != 0) {
    param_1[0x3f] = FUN_00694000;
    param_1[0x40] = &LAB_006940a0;
    param_1[0x41] = &LAB_006943c0;
    param_1[0x3c] = &LAB_00693000;
    param_1[0x3d] = &LAB_00693260;
    param_1[0x3e] = &LAB_006934c0;
    param_1[0x42] = FUN_00692000;
    param_1[0x45] = FUN_00691000;
  }
  return;
}


// FUN_00c53ed0 at 00c53ed0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1
FUN_00c53ed0(int param_1,int param_2,byte param_3,undefined4 param_4,undefined4 param_5,
            undefined1 param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  puVar3 = &DAT_00f18f20;
  for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  DAT_00f18f20._3_1_ = 0;
  DAT_00f18f24._1_1_ = 0;
  DAT_00f18f24._2_1_ = param_3;
  DAT_00f18f28 = param_6;
  _DAT_00f18f2c = param_5;
  iVar2 = 0;
  DAT_00f18f20._0_2_ = 0x2c;
  DAT_00f18f24._0_1_ = 1;
  DAT_00f18f24._3_1_ = 0x18;
  _DAT_00f18f30 = 10;
  _DAT_00f18f34 = param_4;
  _DAT_00f18f38 = 0x30;
  if (param_3 != 0) {
    do {
      (&DAT_00f18f3c)[iVar2] = *(undefined1 *)(param_2 + iVar2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)param_3);
  }
  iVar2 = (*DAT_0104d6de)(uVar1,0x4d014,&DAT_00f18f20,0x50,&DAT_00f18f20,0x50,&param_3,0);
  if (iVar2 != 0) {
    return DAT_00f18f20._2_1_;
  }
  return 0;
}


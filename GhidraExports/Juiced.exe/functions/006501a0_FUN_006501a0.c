// FUN_006501a0 at 006501a0

int __thiscall FUN_006501a0(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  
  if (param_3 == 0) {
    iVar1 = -0x7fffbffb;
  }
  else {
    param_1[0x31] = param_3;
    param_1[0x32] = param_4;
    param_1[0x35] = 0;
    param_1[0x36] = 0;
    param_1[0x37] = 0;
    param_1[0x30] = param_2;
    param_1[0x33] = param_5;
    iVar1 = FUN_0064b154(&DAT_006fcb60,0,0xffffffff,4);
    param_1[0x1d] = iVar1;
    iVar1 = FUN_0064b154(&DAT_006d16b4,0x311,0xffffffff,4);
    param_1[0x1e] = iVar1;
    iVar1 = FUN_0064b154(&DAT_006d1704,0x251,0xffffffff,4);
    param_1[0x1f] = iVar1;
    iVar1 = FUN_0064b154(&DAT_006d1708,0x51,0xffffffff,4);
    param_1[0x20] = iVar1;
    iVar1 = FUN_0064b154(&DAT_006fa370,0x62,0xffffffff,4);
    param_1[0x21] = iVar1;
    iVar1 = FUN_0064b154(&DAT_006f9bac,3,0xffffffff,4);
    param_1[0x22] = iVar1;
    iVar1 = FUN_0064b154(&DAT_006d1700,6,0xffffffff,4);
    param_1[0x23] = iVar1;
    iVar1 = FUN_0064b154(&DAT_006d16b0,10,0xffffffff,4);
    param_1[0x24] = iVar1;
    iVar1 = FUN_0064b154(&DAT_006fcb5c,0x2d1,0xffffffff,4);
    param_1[0x25] = iVar1;
    iVar1 = FUN_0064b154(&DAT_006d16d8,0x1003,0xffffffff,4);
    param_1[0x26] = iVar1;
    iVar1 = FUN_0064b154(&DAT_006d1704,0x2251,0xffffffff,4);
    param_1[0x27] = iVar1;
    iVar1 = FUN_0064b154(&DAT_006d16b0,0x400a,0xffffffff,4);
    param_1[0x28] = iVar1;
    iVar1 = FUN_0064b154(&DAT_006e024c,0xc00a,0xffffffff,4);
    param_1[0x29] = iVar1;
    iVar1 = FUN_0064b154(&DAT_006e0248,0x10042,0,4);
    param_1[0x2a] = iVar1;
    iVar1 = FUN_0064b154(&DAT_006dac3c,0x20003,0xffffffff,4);
    param_1[0x2b] = iVar1;
    iVar1 = FUN_0064b154(&DAT_006d16d8,0x40211,0xffffffff,4);
    param_1[0x2c] = iVar1;
    iVar1 = FUN_0064b154(&DAT_006f5398,0x2062,0xffffffff,4);
    param_1[0x2d] = iVar1;
    iVar1 = FUN_0064b154(&DAT_006e0244,0x40062,0xffffffff,4);
    param_1[0x2e] = iVar1;
    if (param_1[1] == 0x12) {
      piVar2 = param_1 + 10;
      for (iVar1 = 0x13; iVar1 != 0; iVar1 = iVar1 + -1) {
        *piVar2 = 0;
        piVar2 = piVar2 + 1;
      }
      iVar1 = (**(code **)(*param_1 + 0xc))();
      if ((-1 < iVar1) && (iVar1 = FUN_0064bb8f(0), -1 < iVar1)) {
        iVar1 = 0;
      }
    }
    else {
      iVar1 = -0x7ff8fff2;
    }
  }
  return iVar1;
}


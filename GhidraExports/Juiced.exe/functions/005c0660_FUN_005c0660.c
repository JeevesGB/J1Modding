// FUN_005c0660 at 005c0660

void __fastcall FUN_005c0660(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 in_EAX;
  undefined4 *unaff_ESI;
  
  unaff_ESI[0xf] = param_2;
  unaff_ESI[0xc] = in_EAX;
  unaff_ESI[0x10] = param_3;
  unaff_ESI[1] = 1;
  *unaff_ESI = &PTR_FUN_006fdf18;
  unaff_ESI[0xd] = 0;
  unaff_ESI[0x11] = 0;
  unaff_ESI[0x12] = 0;
  unaff_ESI[3] = 0x3f800000;
  unaff_ESI[0x13] = 0xffffffff;
  unaff_ESI[0x14] = 0xffffffff;
  unaff_ESI[0x1b] = DAT_0075e8bc;
  unaff_ESI[0x1c] = DAT_0075e8c0;
  unaff_ESI[0x1d] = DAT_0075e8c4;
  unaff_ESI[0x1e] = DAT_0075e8c8;
  unaff_ESI[0x25] = DAT_0075e8bc;
  unaff_ESI[0x26] = DAT_0075e8c0;
  unaff_ESI[0x27] = DAT_0075e8c4;
  unaff_ESI[0x28] = DAT_0075e8c8;
  unaff_ESI[0x29] = 0;
  unaff_ESI[0x2a] = DAT_0075e8bc;
  unaff_ESI[0x2b] = DAT_0075e8c0;
  unaff_ESI[0x2c] = DAT_0075e8c4;
  unaff_ESI[0x2d] = DAT_0075e8c8;
  *(byte *)((int)unaff_ESI + 7) = *(byte *)((int)unaff_ESI + 7) | 0x80;
  unaff_ESI[0x2f] = 0x40c90fdb;
  unaff_ESI[0x30] = 0x40c90fdb;
  uVar1 = DAT_0071d748;
  unaff_ESI[0x31] = 0x3f800000;
  unaff_ESI[0x36] = 0x3f800000;
  unaff_ESI[0x38] = 0x3f800000;
  unaff_ESI[2] = 0x3f800000;
  unaff_ESI[0x2e] = 0;
  unaff_ESI[0x32] = 0;
  unaff_ESI[0x34] = 0;
  unaff_ESI[0x35] = 0;
  unaff_ESI[0x37] = 0x47c35000;
  unaff_ESI[0x39] = uVar1;
  unaff_ESI[0x3c] = 0xffffffff;
  unaff_ESI[0x3d] = 0xffffffff;
  unaff_ESI[0x3e] = 0;
  unaff_ESI[0x3f] = 0;
  unaff_ESI[0x17] = 48000;
  unaff_ESI[0x18] = 0;
  unaff_ESI[0x3a] = 0;
  unaff_ESI[0x19] = 0;
  unaff_ESI[0x1a] = 1;
  unaff_ESI[0x1e] = 0;
  unaff_ESI[0x1d] = 0;
  unaff_ESI[0x1c] = 0;
  unaff_ESI[0x1b] = 0;
  unaff_ESI[0x33] = 0;
  (**(code **)(*(int *)unaff_ESI[0x10] + 4))(unaff_ESI + 0x1b);
  (**(code **)(*(int *)unaff_ESI[0x10] + 8))(unaff_ESI[0x36]);
  (**(code **)(*(int *)unaff_ESI[0x10] + 0xc))(unaff_ESI[0x37]);
  (**(code **)(*(int *)unaff_ESI[0x10] + 0x18))((float)unaff_ESI[0x39] * (float)unaff_ESI[0x38]);
  (**(code **)(*(int *)unaff_ESI[0x10] + 0x1c))(0x40000000);
  return;
}


// FUN_005a2270 at 005a2270

void __fastcall
FUN_005a2270(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,uint param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14)

{
  int iVar1;
  undefined4 *in_EAX;
  
  in_EAX[4] = param_1;
  in_EAX[5] = param_1;
  in_EAX[6] = 0x100;
  in_EAX[8] = 0x100;
  in_EAX[9] = 0x100;
  in_EAX[10] = 0x100;
  in_EAX[0xb] = 0x100;
  in_EAX[0xc] = 0x100;
  in_EAX[0xd] = param_6;
  in_EAX[0xe] = param_7;
  in_EAX[3] = param_8;
  iVar1 = in_EAX[0x19];
  *in_EAX = param_3;
  in_EAX[0x13] = ~-(uint)(iVar1 != 0) & param_9;
  in_EAX[1] = param_4;
  in_EAX[0x11] = param_10;
  in_EAX[2] = param_5;
  in_EAX[7] = 0x200;
  in_EAX[0x10] = 1;
  in_EAX[0xf] = 1;
  in_EAX[0x12] = param_2;
  if (iVar1 != 0) {
    param_11 = 0x3ecccccd;
  }
  in_EAX[0x14] = param_11;
  in_EAX[0x15] = param_12;
  in_EAX[0x16] = param_13;
  in_EAX[0x17] = param_14;
  in_EAX[0x18] = 0x3f000000;
  if ((iVar1 != 0) || (in_EAX[0x1b] == 0)) {
    in_EAX[0x15] = 0;
    in_EAX[0x16] = 0;
    in_EAX[0x17] = 0;
  }
  if (iVar1 != 0) {
    if (param_2 == 2) {
      in_EAX[0x12] = 1;
    }
    if (iVar1 != 0) {
      in_EAX[0x12] = 1;
      in_EAX[4] = 0x40;
      in_EAX[0x13] = 0;
      in_EAX[0x11] = 0;
      in_EAX[0xe] = 0;
      in_EAX[0xd] = 0;
    }
  }
  return;
}


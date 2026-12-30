// FUN_00546a70 at 00546a70

uint FUN_00546a70(float param_1,float param_2,float param_3,undefined4 param_4,float param_5)

{
  float fVar1;
  float *in_EAX;
  uint uVar2;
  ushort uVar3;
  
  param_1 = param_1 - *in_EAX;
  param_2 = param_2 - in_EAX[1];
  param_3 = param_3 - in_EAX[2];
  fVar1 = -(param_5 * 1.41421);
  uVar3 = (ushort)(fVar1 < param_3 + param_1);
  if (fVar1 < param_3 - param_1) {
    uVar3 = uVar3 | 2;
  }
  if (fVar1 < param_2 + param_1) {
    uVar3 = uVar3 | 4;
  }
  if (fVar1 < param_2 - param_1) {
    uVar3 = uVar3 | 8;
  }
  if (fVar1 < param_3 + param_2) {
    uVar3 = uVar3 | 0x10;
  }
  if (fVar1 < param_2 - param_3) {
    uVar3 = uVar3 | 0x20;
  }
  if (fVar1 < -param_1 - param_3) {
    uVar3 = uVar3 | 0x40;
  }
  if (fVar1 < param_1 - param_3) {
    uVar3 = uVar3 | 0x80;
  }
  if (fVar1 < -param_1 - param_2) {
    uVar3 = uVar3 | 0x100;
  }
  if (fVar1 < param_1 - param_2) {
    uVar3 = uVar3 | 0x200;
  }
  if (fVar1 < -param_2 - param_3) {
    uVar3 = uVar3 | 0x400;
  }
  if (fVar1 < param_3 - param_2) {
    uVar3 = uVar3 | 0x800;
  }
  uVar2 = 0;
  if ((uVar3 & 0x813) == 0x813) {
    uVar2 = 0x10;
  }
  if ((uVar3 & 0x4e0) == 0x4e0) {
    uVar2 = uVar2 | 0x20;
  }
  if ((uVar3 & 0x14a) == 0x14a) {
    uVar2 = uVar2 | 2;
  }
  if ((uVar3 & 0x285) == 0x285) {
    uVar2 = uVar2 | 1;
  }
  if (((byte)uVar3 & 0x3c) == 0x3c) {
    uVar2 = uVar2 | 4;
  }
  if ((uVar3 & 0xf00) == 0xf00) {
    uVar2 = uVar2 | 8;
  }
  return uVar2;
}


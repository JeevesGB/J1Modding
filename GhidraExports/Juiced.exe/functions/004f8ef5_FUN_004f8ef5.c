// FUN_004f8ef5 at 004f8ef5

void __fastcall FUN_004f8ef5(undefined4 param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_EAX;
  float *pfVar4;
  int unaff_EBX;
  int unaff_EBP;
  float fStack00000008;
  float fStack0000000c;
  float fStack00000010;
  undefined4 in_stack_00000014;
  float fStack00000018;
  float fStack0000001c;
  float fStack00000020;
  undefined4 uStack00000024;
  float in_stack_00000028;
  float in_stack_0000002c;
  float in_stack_00000030;
  
  *(undefined4 *)(unaff_EBP + 4) = *(undefined4 *)(unaff_EBX + 4);
  *(float *)(unaff_EBP + 8) = *(float *)(in_EAX + 0x30) * *(float *)(unaff_EBX + 8);
  *(float *)(unaff_EBP + 0xc) = *(float *)(in_EAX + 0x34) * *(float *)(unaff_EBX + 0xc);
  fStack00000008 = *(float *)(unaff_EBX + 0x10);
  uStack00000024 = *(undefined4 *)(unaff_EBX + 0x1c);
  fStack0000000c = *(float *)(unaff_EBX + 0x14);
  fStack00000018 = fStack00000008 * 0.01;
  fStack0000001c = fStack0000000c * 0.01;
  fStack00000010 = *(float *)(unaff_EBX + 0x18) * 0.01;
  fStack00000020 = fStack00000010;
  FUN_00407f40();
  pfVar4 = (float *)FUN_00407b90();
  fVar1 = pfVar4[3];
  fVar2 = *pfVar4;
  fVar3 = pfVar4[1];
  *(float *)(unaff_EBP + 0x38) = in_stack_00000030 + pfVar4[2];
  *(float *)(unaff_EBP + 0x30) = in_stack_00000028 + fVar2;
  *(float *)(unaff_EBP + 0x34) = in_stack_0000002c + fVar3;
  *(float *)(unaff_EBP + 0x3c) = fVar1;
  uStack00000024 = *(undefined4 *)(unaff_EBP + 0x3c);
  fStack00000008 = *(float *)(unaff_EBP + 0x30);
  fStack0000000c = *(float *)(unaff_EBP + 0x34);
  fStack00000018 = fStack00000008 - *(float *)(param_2 + 0x138);
  fStack0000001c = fStack0000000c - *(float *)(param_2 + 0x13c);
  fStack00000010 = *(float *)(unaff_EBP + 0x38) - *(float *)(param_2 + 0x140);
  fStack00000020 = fStack00000010;
  FUN_00407f40();
  *(float *)(unaff_EBP + 0x40) = fStack00000008;
  *(float *)(unaff_EBP + 0x44) = fStack0000000c;
  *(float *)(unaff_EBP + 0x48) = fStack00000010;
  *(undefined4 *)(unaff_EBP + 0x4c) = in_stack_00000014;
  *(undefined4 *)(unaff_EBP + 0x20) = *(undefined4 *)(unaff_EBX + 0x20);
  *(undefined4 *)(unaff_EBP + 0x24) = *(undefined4 *)(unaff_EBX + 0x24);
  *(undefined4 *)(unaff_EBP + 0x28) = *(undefined4 *)(unaff_EBX + 0x28);
  *(undefined4 *)(unaff_EBP + 0x2c) = *(undefined4 *)(unaff_EBX + 0x2c);
  FUN_00407f40();
  *(float *)(unaff_EBP + 0x10) = fStack00000018;
  *(float *)(unaff_EBP + 0x14) = fStack0000001c;
  *(float *)(unaff_EBP + 0x18) = fStack00000020;
  *(undefined4 *)(unaff_EBP + 0x1c) = uStack00000024;
  *(float *)(unaff_EBP + 100) = *(float *)(unaff_EBX + 0x30) * 0.01;
  *(undefined4 *)(unaff_EBP + 0x68) = *(undefined4 *)(unaff_EBX + 0x34);
  FUN_004f8bc0();
  return;
}


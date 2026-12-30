// FUN_004f0060 at 004f0060

void __thiscall FUN_004f0060(int param_1,int param_2)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  float10 fVar5;
  
  *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_2 + *(int *)(param_1 + 0x104) * 4);
  *(undefined4 *)(param_1 + 0x13c) = *(undefined4 *)(param_2 + *(int *)(param_1 + 0x108) * 4);
  *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(param_2 + *(int *)(param_1 + 0x10c) * 4);
  *(undefined4 *)(param_1 + 0x148) = *(undefined4 *)(param_2 + *(int *)(param_1 + 0x110) * 4);
  *(undefined4 *)(param_1 + 0x14c) = *(undefined4 *)(param_2 + *(int *)(param_1 + 0x114) * 4);
  *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(param_2 + *(int *)(param_1 + 0x118) * 4);
  *(undefined4 *)(param_1 + 0x154) = *(undefined4 *)(param_2 + *(int *)(param_1 + 0x11c) * 4);
  *(undefined4 *)(param_1 + 0x158) = *(undefined4 *)(param_2 + *(int *)(param_1 + 0x120) * 4);
  *(undefined4 *)(param_1 + 0x15c) = *(undefined4 *)(param_2 + *(int *)(param_1 + 0x124) * 4);
  *(undefined4 *)(param_1 + 0x160) = *(undefined4 *)(param_2 + *(int *)(param_1 + 0x128) * 4);
  *(undefined4 *)(param_1 + 0x168) = *(undefined4 *)(param_2 + *(int *)(param_1 + 300) * 4);
  *(undefined4 *)(param_1 + 0x16c) = *(undefined4 *)(param_2 + *(int *)(param_1 + 0x130) * 4);
  *(undefined4 *)(param_1 + 0x170) = *(undefined4 *)(param_2 + *(int *)(param_1 + 0x134) * 4);
  FUN_00429d60();
  *(undefined4 *)(param_2 + *(int *)(param_1 + 0x110) * 4) = *(undefined4 *)(param_1 + 0x148);
  *(undefined4 *)(param_2 + *(int *)(param_1 + 0x114) * 4) = *(undefined4 *)(param_1 + 0x14c);
  *(undefined4 *)(param_2 + *(int *)(param_1 + 0x118) * 4) = *(undefined4 *)(param_1 + 0x150);
  *(undefined4 *)(param_2 + *(int *)(param_1 + 0x11c) * 4) = *(undefined4 *)(param_1 + 0x154);
  FUN_0041d730();
  puVar2 = (undefined4 *)FUN_0049f630();
  puVar4 = (undefined4 *)(param_1 + 0x1e8);
  for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  fVar5 = (float10)FUN_006b1690();
  *(float *)(param_1 + 0x218) = (float)-fVar5;
  fVar5 = (float10)fpatan((float10)*(float *)(param_1 + 0x208),(float10)*(float *)(param_1 + 0x210))
  ;
  *(float *)(param_1 + 0x21c) = (float)fVar5;
  fVar5 = (float10)fpatan((float10)*(float *)(param_1 + 0x1ec),(float10)*(float *)(param_1 + 0x1fc))
  ;
  *(float *)(param_1 + 0x220) = (float)fVar5;
  FUN_004f3600();
  FUN_0041b4c0();
  puVar2 = (undefined4 *)FUN_0041b4c0();
  puVar4 = (undefined4 *)(param_1 + 0x228);
  for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  fVar1 = *(float *)(param_1 + 0xcc);
  *(float *)(param_1 + 0x180) = *(float *)(param_1 + 0x160) * fVar1;
  *(float *)(param_1 + 0x178) = *(float *)(param_1 + 0x158) * fVar1;
  *(float *)(param_1 + 0x17c) = *(float *)(param_1 + 0x15c) * fVar1;
  *(undefined4 *)(param_1 + 0x184) = *(undefined4 *)(param_1 + 0x164);
  puVar2 = (undefined4 *)FUN_00407f40();
  *(undefined4 *)(param_1 + 0x198) = *puVar2;
  *(undefined4 *)(param_1 + 0x19c) = puVar2[1];
  *(undefined4 *)(param_1 + 0x1a0) = puVar2[2];
  *(undefined4 *)(param_1 + 0x1a4) = puVar2[3];
  puVar2 = (undefined4 *)FUN_00407f40();
  *(undefined4 *)(param_1 + 0x188) = *puVar2;
  *(undefined4 *)(param_1 + 0x18c) = puVar2[1];
  *(undefined4 *)(param_1 + 400) = puVar2[2];
  *(undefined4 *)(param_1 + 0x194) = puVar2[3];
  puVar2 = (undefined4 *)FUN_00407f40();
  *(undefined4 *)(param_1 + 0x1a8) = *puVar2;
  *(undefined4 *)(param_1 + 0x1ac) = puVar2[1];
  *(undefined4 *)(param_1 + 0x1b0) = puVar2[2];
  *(undefined4 *)(param_1 + 0x1b4) = puVar2[3];
  fVar1 = *(float *)(param_1 + 0xcc);
  *(float *)(param_1 + 0x2b0) = *(float *)(param_1 + 0x260) * fVar1;
  *(float *)(param_1 + 0x2a8) = *(float *)(param_1 + 600) * fVar1;
  *(float *)(param_1 + 0x2ac) = *(float *)(param_1 + 0x25c) * fVar1;
  *(undefined4 *)(param_1 + 0x2b4) = *(undefined4 *)(param_1 + 0x264);
  puVar2 = (undefined4 *)FUN_00407f40();
  *(undefined4 *)(param_1 + 0x298) = *puVar2;
  *(undefined4 *)(param_1 + 0x29c) = puVar2[1];
  *(undefined4 *)(param_1 + 0x2a0) = puVar2[2];
  *(undefined4 *)(param_1 + 0x2a4) = puVar2[3];
  return;
}


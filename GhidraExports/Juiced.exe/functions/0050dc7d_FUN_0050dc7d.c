// FUN_0050dc7d at 0050dc7d

/* WARNING: Removing unreachable block (ram,0x0050dc06) */
/* WARNING: Removing unreachable block (ram,0x0050dc1f) */

void __fastcall FUN_0050dc7d(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  float fVar2;
  int unaff_EBX;
  uint unaff_EBP;
  int unaff_EDI;
  uint uVar3;
  float10 in_ST0;
  float10 fVar4;
  float in_stack_00000010;
  float in_stack_00000014;
  float fStack00000018;
  float fStack0000001c;
  float fStack00000020;
  undefined4 in_stack_0000003c;
  float fStack00000044;
  
  fStack00000020 = (float)in_ST0;
  fVar4 = (float10)FUN_00407960(param_2);
  *(float *)(&DAT_00777a18 + unaff_EBX) = (float)fVar4;
  *(float *)(&DAT_007835a0 + unaff_EBX) = (float)-fVar4;
  *(float *)(&DAT_00777a10 + unaff_EBX) = fStack00000020;
  *(undefined4 *)(&DAT_00777a14 + unaff_EBX) = 0;
  *(undefined4 *)(&DAT_007835a4 + unaff_EBX) = 0;
  *(undefined4 *)(&DAT_00777a1c + unaff_EBX) = in_stack_0000003c;
  *(float *)(&DAT_007835a8 + unaff_EBX) = fStack00000020;
  *(undefined4 *)(&DAT_007835ac + unaff_EBX) = in_stack_0000003c;
  uVar3 = unaff_EDI + 1;
  if (2999 < uVar3) {
    return;
  }
  fStack00000020 = (float)_rand();
  fVar2 = (float)(int)fStack00000020;
  if ((int)fStack00000020 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  *(float *)(unaff_EBX + 0x78f140) = fVar2 * 0.00019175345;
  fStack00000020 = (float)_rand();
  fVar2 = (float)(int)fStack00000020;
  if ((int)fStack00000020 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  *(float *)(unaff_EBX + 0x78f144) = fVar2 * 0.00019175345;
  fStack00000020 = (float)_rand();
  fVar2 = (float)(int)fStack00000020;
  if ((int)fStack00000020 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  (&DAT_00756cc0)[uVar3] = 0;
  fStack00000018 = 1.0;
  fStack00000044 = 0.0;
  fStack0000001c = 1.0;
  *(float *)(unaff_EBX + 0x78f148) = fVar2 * 1.5259255e-05 + 0.25;
  fVar2 = 0.0;
  if (1 < unaff_EBP) {
    fVar2 = (float)(uVar3 % unaff_EBP & 3) * in_stack_00000010;
    fStack00000044 = (float)(uVar3 % unaff_EBP >> 2) * in_stack_00000014;
    fStack00000018 = in_stack_00000010 + fVar2;
    fStack0000001c = fStack00000044 + in_stack_00000014;
  }
  uVar1 = *(undefined4 *)(unaff_EBX + 0x78f140);
  (&DAT_00753de0)[uVar3] = fVar2;
  (&DAT_0074b140)[uVar3] = fStack00000018;
  (&DAT_00750f00)[uVar3] = fStack00000044;
  (&DAT_0074e020)[uVar3] = fStack0000001c;
  FUN_004078d0(uVar1);
  FUN_0041d616();
  return;
}


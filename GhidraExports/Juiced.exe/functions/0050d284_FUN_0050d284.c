// FUN_0050d284 at 0050d284

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050d284(void)

{
  float fVar1;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 in_stack_00000010;
  
  *(undefined4 *)(unaff_ESI + 0x5c) = *(undefined4 *)(unaff_EDI + 0x8c);
  *(undefined4 *)(unaff_ESI + 0x7c) = *(undefined4 *)(unaff_EDI + 0x90);
  *(undefined4 *)(unaff_ESI + 0x80) = *(undefined4 *)(unaff_EDI + 0x94);
  *(undefined4 *)(unaff_ESI + 0x84) = *(undefined4 *)(unaff_EDI + 0x98);
  *(undefined4 *)(unaff_ESI + 0x88) = *(undefined4 *)(unaff_EDI + 0x9c);
  *(undefined4 *)(unaff_ESI + 0x8c) = *(undefined4 *)(unaff_EDI + 0xb0);
  *(undefined4 *)(unaff_ESI + 0x90) = *(undefined4 *)(unaff_EDI + 0xb4);
  *(undefined4 *)(unaff_ESI + 0x94) = *(undefined4 *)(unaff_EDI + 0xb8);
  *(undefined4 *)(unaff_ESI + 0x98) = *(undefined4 *)(unaff_EDI + 0xbc);
  fVar1 = *(float *)(unaff_EDI + 0x10c);
  *(float *)(unaff_ESI + 0x60) = fVar1;
  *(float *)(unaff_ESI + 100) = fVar1 * fVar1 * _DAT_00724710;
  *(undefined4 *)(unaff_ESI + 0x6c) = *(undefined4 *)(unaff_EDI + 0xd0);
  *(undefined4 *)(unaff_ESI + 0x68) = *(undefined4 *)(unaff_EDI + 0xcc);
  *(undefined4 *)(unaff_ESI + 0x70) = *(undefined4 *)(unaff_EDI + 0xdc);
  *(uint *)(unaff_ESI + 0x9c) = (uint)(*(float *)(unaff_EDI + 0x158) < 0.0);
  fVar1 = *(float *)(unaff_EDI + 0x158);
  *(undefined4 *)(unaff_ESI + 0x74) = 0;
  *(undefined4 *)(unaff_ESI + 0x100) = 0;
  *(undefined4 *)(unaff_ESI + 0xa8) = 0x3f800000;
  *(undefined4 *)(unaff_ESI + 0xa4) = 0x3f800000;
  *(float *)(unaff_ESI + 0x78) = ABS(fVar1);
  *(undefined4 *)(unaff_ESI + 0xe0) = 0;
  *(undefined4 *)(unaff_ESI + 0xe4) = 0;
  *(undefined4 *)(unaff_ESI + 0xe8) = 0;
  *(undefined4 *)(unaff_ESI + 0xec) = in_stack_00000010;
  *(undefined4 *)(unaff_ESI + 0xfc) = in_stack_00000010;
  *(undefined4 *)(unaff_ESI + 0xf0) = 0;
  *(undefined4 *)(unaff_ESI + 0xf4) = 0;
  *(undefined4 *)(unaff_ESI + 0xf8) = 0;
  *(undefined4 *)(unaff_ESI + 0xa0) = 0;
  *(undefined4 *)(unaff_ESI + 0xd0) = 0xff7fffff;
  *(undefined4 *)(unaff_ESI + 0xd4) = 0xff7fffff;
  *(undefined4 *)(unaff_ESI + 0xd8) = 0xff7fffff;
  *(undefined4 *)(unaff_ESI + 0xdc) = in_stack_00000010;
  *(undefined4 *)(unaff_ESI + 0x2e04) = *(undefined4 *)(unaff_EDI + 0x84);
  *(undefined4 *)(unaff_ESI + 0x2e08) = *(undefined4 *)(unaff_EDI + 0x154);
  return;
}


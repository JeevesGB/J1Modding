// FUN_004f2b00 at 004f2b00

void FUN_004f2b00(void)

{
  float fVar1;
  undefined4 *in_EAX;
  undefined4 *puVar2;
  int unaff_ESI;
  
  *(undefined4 *)(unaff_ESI + 0x158) = *in_EAX;
  *(undefined4 *)(unaff_ESI + 0x15c) = in_EAX[1];
  *(undefined4 *)(unaff_ESI + 0x160) = in_EAX[2];
  *(undefined4 *)(unaff_ESI + 0x164) = in_EAX[3];
  fVar1 = *(float *)(unaff_ESI + 0xcc);
  *(float *)(unaff_ESI + 0x180) = *(float *)(unaff_ESI + 0x160) * fVar1;
  *(float *)(unaff_ESI + 0x178) = *(float *)(unaff_ESI + 0x158) * fVar1;
  *(float *)(unaff_ESI + 0x17c) = *(float *)(unaff_ESI + 0x15c) * fVar1;
  *(undefined4 *)(unaff_ESI + 0x184) = *(undefined4 *)(unaff_ESI + 0x164);
  puVar2 = (undefined4 *)FUN_00407f40();
  *(undefined4 *)(unaff_ESI + 0x198) = *puVar2;
  *(undefined4 *)(unaff_ESI + 0x19c) = puVar2[1];
  *(undefined4 *)(unaff_ESI + 0x1a0) = puVar2[2];
  *(undefined4 *)(unaff_ESI + 0x1a4) = puVar2[3];
  *(undefined4 *)(*(int *)(unaff_ESI + 0x304) + *(int *)(unaff_ESI + 0x120) * 4) =
       *(undefined4 *)(unaff_ESI + 0x158);
  *(undefined4 *)(*(int *)(unaff_ESI + 0x304) + *(int *)(unaff_ESI + 0x124) * 4) =
       *(undefined4 *)(unaff_ESI + 0x15c);
  *(undefined4 *)(*(int *)(unaff_ESI + 0x304) + *(int *)(unaff_ESI + 0x128) * 4) =
       *(undefined4 *)(unaff_ESI + 0x160);
  return;
}


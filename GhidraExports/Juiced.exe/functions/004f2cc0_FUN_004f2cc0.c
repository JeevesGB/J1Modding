// FUN_004f2cc0 at 004f2cc0

void FUN_004f2cc0(void)

{
  float fVar1;
  undefined4 *in_EAX;
  undefined4 *puVar2;
  int unaff_ESI;
  
  *(undefined4 *)(unaff_ESI + 0x198) = *in_EAX;
  *(undefined4 *)(unaff_ESI + 0x19c) = in_EAX[1];
  *(undefined4 *)(unaff_ESI + 0x1a0) = in_EAX[2];
  *(undefined4 *)(unaff_ESI + 0x1a4) = in_EAX[3];
  puVar2 = (undefined4 *)FUN_00407f40();
  *(undefined4 *)(unaff_ESI + 0x178) = *puVar2;
  *(undefined4 *)(unaff_ESI + 0x17c) = puVar2[1];
  *(undefined4 *)(unaff_ESI + 0x180) = puVar2[2];
  *(undefined4 *)(unaff_ESI + 0x184) = puVar2[3];
  fVar1 = *(float *)(*(int *)(unaff_ESI + 200) + 0xac);
  *(float *)(unaff_ESI + 0x160) = *(float *)(unaff_ESI + 0x180) * fVar1;
  *(float *)(unaff_ESI + 0x158) = *(float *)(unaff_ESI + 0x178) * fVar1;
  *(float *)(unaff_ESI + 0x15c) = *(float *)(unaff_ESI + 0x17c) * fVar1;
  *(undefined4 *)(unaff_ESI + 0x164) = *(undefined4 *)(unaff_ESI + 0x184);
  *(undefined4 *)(*(int *)(unaff_ESI + 0x304) + *(int *)(unaff_ESI + 0x120) * 4) =
       *(undefined4 *)(unaff_ESI + 0x158);
  *(undefined4 *)(*(int *)(unaff_ESI + 0x304) + *(int *)(unaff_ESI + 0x124) * 4) =
       *(undefined4 *)(unaff_ESI + 0x15c);
  *(undefined4 *)(*(int *)(unaff_ESI + 0x304) + *(int *)(unaff_ESI + 0x128) * 4) =
       *(undefined4 *)(unaff_ESI + 0x160);
  return;
}


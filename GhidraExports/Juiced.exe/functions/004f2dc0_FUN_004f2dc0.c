// FUN_004f2dc0 at 004f2dc0

void FUN_004f2dc0(void)

{
  undefined4 *in_EAX;
  undefined4 *puVar1;
  int unaff_ESI;
  
  *(undefined4 *)(unaff_ESI + 0x1a8) = *in_EAX;
  *(undefined4 *)(unaff_ESI + 0x1ac) = in_EAX[1];
  *(undefined4 *)(unaff_ESI + 0x1b0) = in_EAX[2];
  *(undefined4 *)(unaff_ESI + 0x1b4) = in_EAX[3];
  puVar1 = (undefined4 *)FUN_00407f40();
  *(undefined4 *)(unaff_ESI + 0x188) = *puVar1;
  *(undefined4 *)(unaff_ESI + 0x18c) = puVar1[1];
  *(undefined4 *)(unaff_ESI + 400) = puVar1[2];
  *(undefined4 *)(unaff_ESI + 0x194) = puVar1[3];
  FUN_004f3430();
  puVar1 = (undefined4 *)FUN_00407f40();
  *(undefined4 *)(unaff_ESI + 0x168) = *puVar1;
  *(undefined4 *)(unaff_ESI + 0x16c) = puVar1[1];
  *(undefined4 *)(unaff_ESI + 0x170) = puVar1[2];
  *(undefined4 *)(unaff_ESI + 0x174) = puVar1[3];
  *(undefined4 *)(*(int *)(unaff_ESI + 0x304) + *(int *)(unaff_ESI + 300) * 4) =
       *(undefined4 *)(unaff_ESI + 0x168);
  *(undefined4 *)(*(int *)(unaff_ESI + 0x304) + *(int *)(unaff_ESI + 0x130) * 4) =
       *(undefined4 *)(unaff_ESI + 0x16c);
  *(undefined4 *)(*(int *)(unaff_ESI + 0x304) + *(int *)(unaff_ESI + 0x134) * 4) =
       *(undefined4 *)(unaff_ESI + 0x170);
  return;
}


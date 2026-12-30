// FUN_00486b6f at 00486b6f

void FUN_00486b6f(void)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  
  if (unaff_ESI != 0) {
    uStack00000008 = 0;
    uStack0000000c = 0;
    uStack00000010 = 0;
    FUN_004f2dc0();
    uStack00000008 = 0;
    uStack0000000c = 0;
    uStack00000010 = 0;
    FUN_004f2cc0();
    uStack00000008 = 0;
    uStack0000000c = 0;
    uStack00000010 = 0;
    FUN_004f2e90(1);
    iVar2 = *(int *)(unaff_EBP + 0x168);
    *(undefined4 *)(iVar2 + 0x36c) = *(undefined4 *)(iVar2 + 0x368);
    *(undefined4 *)(iVar2 + 0x368) = 2;
    fVar1 = **(float **)(*(int *)(iVar2 + 200) + 300);
    *(float *)(iVar2 + 0x370) = fVar1;
    if (fVar1 == 0.0) {
      *(undefined4 *)(iVar2 + 0x374) = 0;
    }
    else {
      *(float *)(iVar2 + 0x374) = 1.0 / fVar1;
    }
    iVar2 = *(int *)(unaff_EBP + 0x168);
    if (*(int *)(iVar2 + 0x338) == 0) {
      *(undefined4 *)(iVar2 + 0x338) = 1;
      *(undefined4 *)(iVar2 + 0x340) = 0;
      *(undefined4 *)(iVar2 + 0x33c) = 0;
    }
    iVar2 = *(int *)(unaff_EBP + 0x168);
    *(undefined4 *)(iVar2 + 0x358) = 0;
    *(undefined4 *)(*(int *)(iVar2 + 0x304) + *(int *)(iVar2 + 0x334) * 4) = 0;
    iVar2 = *(int *)(unaff_EBP + 0x168);
    *(undefined4 *)(iVar2 + 0x358) = 0;
    *(undefined4 *)(*(int *)(iVar2 + 0x304) + *(int *)(iVar2 + 0x334) * 4) = 0;
    *(undefined4 *)(*(int *)(unaff_EBP + 0x168) + 0x344) = 0;
    iVar2 = *(int *)(unaff_EBP + 0x168);
    iVar3 = thunk_FUN_0040b048();
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 8) = 0;
      *(undefined4 *)(*(int *)(iVar2 + 0x304) + *(int *)(iVar3 + 4) * 4) = 0;
    }
    iVar2 = *(int *)(unaff_EBP + 0x168);
    iVar3 = thunk_FUN_0040b048();
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 8) = 0;
      *(undefined4 *)(*(int *)(iVar2 + 0x304) + *(int *)(iVar3 + 4) * 4) = 0;
    }
    iVar2 = *(int *)(unaff_EBP + 0x168);
    iVar3 = thunk_FUN_0040b048();
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 8) = 0;
      *(undefined4 *)(*(int *)(iVar2 + 0x304) + *(int *)(iVar3 + 4) * 4) = 0;
    }
    iVar2 = *(int *)(unaff_EBP + 0x168);
    iVar3 = thunk_FUN_0040b048();
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 8) = 0;
      *(undefined4 *)(*(int *)(iVar2 + 0x304) + *(int *)(iVar3 + 4) * 4) = 0;
    }
  }
  *(undefined4 *)(unaff_EBP + 0x4f4) = 0;
  *(undefined4 *)(unaff_EBP + 0x4fc) = 0;
  *(undefined4 *)(unaff_EBP + 0x500) = 0;
  *(undefined4 *)(unaff_EBP + 0x504) = 0;
  return;
}


// FUN_00436310 at 00436310

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00436310(undefined4 param_1)

{
  int iVar1;
  int unaff_ESI;
  undefined4 unaff_EDI;
  
  iVar1 = *(int *)(unaff_ESI + 0xc);
  FUN_005b3ec0(_DAT_0071f3e0 + *(float *)(iVar1 + 0x94) + 50.0,
               _DAT_0071f3e4 + *(float *)(iVar1 + 0x98) + 50.0,
               _DAT_0071f3e8 + *(float *)(iVar1 + 0x9c) + 50.0,unaff_EDI);
  FUN_005b3f20(unaff_EDI);
  *(undefined4 *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x84) + 0x10) = param_1;
  return;
}


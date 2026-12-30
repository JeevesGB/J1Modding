// FUN_00408670 at 00408670

void __fastcall FUN_00408670(undefined4 param_1)

{
  int iVar1;
  undefined4 *unaff_ESI;
  bool bVar2;
  undefined4 unaff_retaddr;
  
  *unaff_ESI = 1;
  iVar1 = unaff_ESI[1];
  *(undefined4 *)(*(int *)(iVar1 + 4) + 0x18) = 1;
  *(undefined4 *)(iVar1 + 0x18) = param_1;
  *(undefined4 *)(iVar1 + 0xa4) = 1;
  *(undefined4 *)(iVar1 + 0xb0) = 1;
  *(undefined4 *)(iVar1 + 0x164) = 0;
  *(undefined4 *)(iVar1 + 0xf4) = 0;
  FUN_00406300(0x3ca3d70a);
  bVar2 = DAT_0075e840 != 0;
  unaff_ESI[3] = 0;
  unaff_ESI[4] = unaff_retaddr;
  if (bVar2) {
    (**(code **)(**(int **)(*(int *)(SUB_0075dc74 + 0x50) + 0x1c) + 0x34))(0,DAT_00716910);
    (**(code **)(**(int **)(*(int *)(SUB_0075dc74 + 0x50) + 0x1c) + 0x34))(1,DAT_00716914);
    (**(code **)(**(int **)(*(int *)(SUB_0075dc74 + 0x50) + 0x1c) + 0x34))(2,DAT_00716918);
  }
  iVar1 = *(int *)(unaff_ESI[1] + 8);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x498) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x00408740. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(iVar1 + 0x498) + 0x28))();
    return;
  }
  return;
}


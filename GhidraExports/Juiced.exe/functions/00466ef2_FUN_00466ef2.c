// FUN_00466ef2 at 00466ef2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00466ef2(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int extraout_EDX;
  int unaff_EBX;
  int unaff_EBP;
  int *unaff_EDI;
  int in_stack_00000014;
  
  puVar1 = (undefined4 *)(unaff_EBP + 0x44);
  if (*(int **)(unaff_EBP + 0x44) != unaff_EDI) {
    piVar4 = *(int **)(unaff_EBP + 0x4c);
    if ((piVar4 != unaff_EDI) && ((int *)piVar4[2] != unaff_EDI)) {
      piVar4[3] = (int)unaff_EDI;
      (**(code **)(*(int *)piVar4[2] + 0xb8))();
    }
    if ((*(int **)(SUB_0075dc74 + 0x50) != unaff_EDI) &&
       (piVar4 = (int *)(*(int **)(SUB_0075dc74 + 0x50))[7], piVar4 != unaff_EDI)) {
      (**(code **)(*piVar4 + 0x20))();
    }
    if ((int *)*puVar1 != unaff_EDI) {
      (**(code **)(*(int *)*puVar1 + 4))(0x3f800000);
    }
    piVar4 = *(int **)(SUB_0075dc74 + 0x48);
    if (piVar4 != unaff_EDI) {
      if ((int *)piVar4[2] != unaff_EDI) {
        piVar4[0x16] = (int)unaff_EDI;
        if ((int *)piVar4[4] != unaff_EDI) {
          (**(code **)(*(int *)piVar4[2] + 0x28))((int *)piVar4[4]);
        }
      }
      if ((int *)*puVar1 != unaff_EDI) {
        (**(code **)(*(int *)*puVar1 + 4))(0x3f800000);
      }
    }
    piVar4 = *(int **)(unaff_EBP + 0x38);
    if ((((piVar4 != unaff_EDI) || (piVar4 = *(int **)(unaff_EBP + 0x3c), piVar4 != unaff_EDI)) &&
        ((int *)piVar4[2] != unaff_EDI)) &&
       (piVar4 = (int *)((int *)piVar4[2])[0x2b], piVar4 != unaff_EDI)) {
      (**(code **)(*piVar4 + 0xb8))();
    }
  }
  (**(code **)(**(int **)(SUB_0075dc74 + 4) + 0x38))(2);
  uVar2 = *(undefined4 *)(*(int *)(SUB_0075dc74 + 100) + 0x54);
  iVar3 = *(int *)(SUB_0075dc74 + 0x38);
  piVar4 = *(int **)(iVar3 + 8);
  iVar5 = SUB_0075dc74;
  if ((piVar4 != unaff_EDI) && (*(int **)(iVar3 + 0xc) != unaff_EDI)) {
    if ((int *)piVar4[0x2b] != unaff_EDI) {
      (**(code **)(*(int *)piVar4[0x2b] + 0x40))(*(int **)(iVar3 + 0xc),uVar2);
    }
    iVar5 = SUB_0075dc74;
    *(undefined4 *)(iVar3 + 0x14) = uVar2;
    *(undefined4 *)(iVar3 + 0x10) = uVar2;
  }
  if (*(int **)(*(int *)(iVar5 + 0x38) + 8) != unaff_EDI) {
    FUN_005a8850(*(undefined4 *)(*(int *)(iVar5 + 100) + 0x58));
    iVar5 = extraout_EDX;
  }
  iVar3 = *(int *)(iVar5 + 0x38);
  *(int **)(iVar3 + 0x18) = unaff_EDI;
  *(int **)(iVar3 + 0x1c) = unaff_EDI;
  *(int **)(iVar3 + 0x20) = unaff_EDI;
  *(int **)(iVar3 + 0x24) = unaff_EDI;
  FUN_0058fc10();
  *(undefined4 *)(unaff_EBX + 0x18) = 5;
  *(undefined4 *)(unaff_EBX + 0x14) = 1;
  *(int **)(unaff_EBX + 0xc) = unaff_EDI;
  *(int **)(unaff_EBX + 0x10) = unaff_EDI;
  DAT_0075dc78 = unaff_EDI;
  piVar4 = (int *)FUN_005a9910("PRESS");
  if (piVar4 != unaff_EDI) {
    FUN_005b2390();
    piVar4 = (int *)piVar4[0x42];
    if (piVar4 != unaff_EDI) {
      piVar4[2] = piVar4[1];
      piVar4[6] = 1;
      piVar4[7] = (int)unaff_EDI;
      piVar4[8] = (int)unaff_EDI;
      piVar4[9] = 0x3fc00000;
    }
  }
  **(undefined4 **)(SUB_0075dc74 + 0x6c) = unaff_EDI;
  iVar3 = *(int *)(in_stack_00000014 + 0x40);
  _DAT_00714c4c = 1;
  if ((*(int **)(iVar3 + 0x44) != unaff_EDI) && (unaff_EDI < *(int **)(iVar3 + 0x108))) {
    *(undefined4 *)(iVar3 + 0x48) = 1;
  }
  return 1;
}


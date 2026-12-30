// FUN_004be0b1 at 004be0b1

void __fastcall FUN_004be0b1(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_EBP;
  int *piVar7;
  
  iVar1 = *(int *)(*(int *)(*(int *)**(undefined4 **)(*(int *)(param_1 + 0x34) + 0xc) + 0xc) + 0x18)
  ;
  if ((iVar1 != 9) && (iVar1 != 10)) {
    piVar2 = *(int **)(DAT_00727c20 + 0x30);
    iVar1 = *(int *)**(undefined4 **)(*(int *)(param_1 + 0x34) + 0xc);
    iVar4 = *(int *)(*(int *)(*(int *)(iVar1 + 0x10) + 4) + 8);
    iVar6 = *(int *)(*(int *)(iVar4 + 0x494) + 0x104);
    if (iVar6 == -1) {
      iVar4 = thunk_FUN_0105b490(1);
    }
    else {
      iVar3 = *piVar2;
      iVar6 = iVar6 + 1;
      if (iVar3 < iVar6) {
        iVar6 = 1;
      }
      iVar5 = 0;
      if (0 < iVar3) {
        piVar7 = piVar2 + 0xe;
        do {
          if (*(int *)(*(int *)(*piVar7 + 0x494) + 0x104) == iVar6) {
            iVar4 = piVar2[iVar5 * 0x19 + 0xe];
            break;
          }
          iVar5 = iVar5 + 1;
          piVar7 = piVar7 + 0x19;
        } while (iVar5 < iVar3);
      }
    }
    FUN_00401db0(*(undefined4 *)(iVar1 + 0xc),iVar4);
    *(undefined4 *)(unaff_EBP + 100) = 0x40000000;
  }
  if ((*(int *)(*(int *)(SUB_0075dc74 + 0x34) + 0x20) == 0) &&
     (FUN_004bea30(), *(int *)(unaff_EBP + 0x10) != 0)) {
    iVar1 = *(int *)(unaff_EBP + 4);
    if (iVar1 == 0) {
      thunk_FUN_0105ce00();
    }
    else {
      if (iVar1 == 1) {
        FUN_004be660();
        thunk_FUN_01062eb0();
        return;
      }
      if (iVar1 == 2) {
        thunk_FUN_0106b1e0();
        FUN_004be500();
        return;
      }
    }
  }
  return;
}


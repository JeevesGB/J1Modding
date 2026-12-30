// thunk_FUN_01057430 at 0044ddb0

void thunk_FUN_01057430(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_EBX;
  int *piVar3;
  
  FUN_005a9aa0(unaff_EBX,&DAT_006f0944,0);
  iVar1 = SUB_0075dc74;
  *(undefined4 *)(param_1 + 0x34) = 0;
  if ((*(uint *)(*(int *)(iVar1 + 0x9c) + 0x54) < 2) &&
     (piVar3 = *(int **)(unaff_EBX + 0x5c), piVar3 != *(int **)(unaff_EBX + 0x60))) {
    do {
      iVar1 = *piVar3;
      iVar2 = FUN_005ca650(iVar1 + 0x38,"RP_NEXT");
      if (iVar2 != 0) {
        *(undefined4 *)(iVar1 + 0x58) = 1;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(unaff_EBX + 0x60));
  }
  return;
}


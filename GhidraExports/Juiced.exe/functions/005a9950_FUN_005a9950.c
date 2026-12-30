// FUN_005a9950 at 005a9950

void FUN_005a9950(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x5c);
  if (piVar3 != *(int **)(param_1 + 0x60)) {
    do {
      iVar1 = *piVar3;
      iVar2 = FUN_005ca650(iVar1 + 0x38,param_2);
      if (iVar2 != 0) {
        if ((param_3 == 0) || (iVar2 = *(int *)(iVar1 + 0x34), iVar2 == 0)) {
          *(undefined4 *)(iVar1 + 0x58) = 1;
        }
        else if (*(int *)(iVar2 + 8) == 0) {
          *(undefined4 *)(iVar2 + 8) = 1;
          *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + 0xc);
          *(undefined4 *)(iVar2 + 0x24) = 0;
          *(undefined4 *)(iVar2 + 0x18) = 0;
        }
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(param_1 + 0x60));
  }
  return;
}


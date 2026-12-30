// FUN_005a9aa0 at 005a9aa0

void FUN_005a9aa0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x5c);
  if (piVar3 != *(int **)(param_1 + 0x60)) {
    do {
      iVar1 = *piVar3;
      iVar2 = FUN_005ca650(iVar1 + 0x38,param_2);
      if ((iVar2 != 0) && (*(int *)(iVar1 + 0x58) != 0)) {
        *(undefined4 *)(iVar1 + 0x58) = 0;
        if (param_3 == 0) {
          iVar1 = *(int *)(iVar1 + 0x34);
          if (iVar1 != 0) {
            *(undefined4 *)(iVar1 + 0x10) = 0;
            *(undefined4 *)(iVar1 + 0x24) = 0x3f800000;
            *(undefined4 *)(iVar1 + 8) = 0;
          }
        }
        else {
          iVar2 = *(int *)(iVar1 + 0x34);
          if (iVar2 != 0) {
            *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + 0xc);
            *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(iVar2 + 0x14);
            *(undefined4 *)(iVar2 + 0x24) = 0;
            *(undefined4 *)(iVar2 + 0x2c) = 0;
            *(undefined4 *)(iVar2 + 8) = 0;
            *(undefined4 *)(iVar1 + 0x58) = 0;
          }
        }
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(param_1 + 0x60));
  }
  return;
}


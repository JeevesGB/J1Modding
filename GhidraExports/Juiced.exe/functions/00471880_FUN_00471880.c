// FUN_00471880 at 00471880

undefined4 __thiscall FUN_00471880(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  FUN_005a5d80(param_2);
  thunk_FUN_01062770();
  piVar3 = *(int **)(param_2 + 0x5c);
  if (piVar3 != *(int **)(param_2 + 0x60)) {
    do {
      iVar1 = *piVar3;
      iVar2 = FUN_005ca650(iVar1 + 0x38,"EULA_");
      if (iVar2 != 0) {
        *(undefined4 *)(iVar1 + 0x58) = 1;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(param_2 + 0x60));
  }
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x10) = 9999;
  *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x18) = 0;
  return 1;
}


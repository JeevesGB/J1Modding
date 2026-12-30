// FUN_00464710 at 00464710

void __thiscall FUN_00464710(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  iVar1 = (**(code **)(**(int **)(SUB_0075dc74 + 100) + 0x24))();
  if (iVar1 == 0) {
    (**(code **)(**(int **)(SUB_0075dc74 + 100) + 0x28))(1);
    *(undefined4 *)(param_1 + 0x28) = 1;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  FUN_00464680();
  piVar3 = *(int **)(param_2 + 0x5c);
  if (piVar3 != *(int **)(param_2 + 0x60)) {
    do {
      iVar1 = *piVar3;
      iVar2 = FUN_005ca650(iVar1 + 0x38,"PROGRESS");
      if (iVar2 != 0) {
        *(undefined4 *)(iVar1 + 0x58) = 1;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(param_2 + 0x60));
  }
  if ((DAT_0075dd14 != 0) && (iVar1 = FUN_005a9910(&DAT_006f0e38), iVar1 != 0)) {
    FUN_005b2390();
    iVar1 = *(int *)(iVar1 + 0x108);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
      *(undefined4 *)(iVar1 + 0x18) = 1;
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(undefined4 *)(iVar1 + 0x20) = 0;
      *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
    }
  }
  *(undefined4 *)(param_1 + 0x44) = 0x1869c;
  *(undefined4 *)(param_1 + 0x4c) = 0x1869a;
  *(undefined4 *)(param_1 + 0x50) = 0x18699;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 1;
  *(undefined4 *)(param_1 + 0x30) = 1;
  return;
}


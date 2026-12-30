// FUN_0063c2f1 at 0063c2f1

int FUN_0063c2f1(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 + 0xc4);
  *(undefined4 *)(*piVar1 + 4) = 4;
  *(undefined4 *)*piVar1 = 4;
  *(undefined4 *)(*piVar1 + 0x10) = 0;
  puVar2 = (undefined4 *)FUN_0063a839(param_2,1,1);
  if (((puVar2 == (undefined4 *)0x0) ||
      (((piVar1 = (int *)puVar2[1], piVar1[4] != 0 && (puVar2[2] == -1)) || (piVar1[1] != 4)))) ||
     (*piVar1 != 4)) {
    iVar3 = -0x7789f794;
  }
  else if (*(int *)(param_1 + 0x3c) == 3) {
    iVar3 = FUN_00635550(~(uint)puVar2,param_3);
  }
  else {
    iVar3 = FUN_0062b8d3(param_3,*(undefined4 *)*puVar2,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xb0) + puVar2[5] * 4) + 0x40))
    ;
    if (-1 < iVar3) {
      iVar3 = FUN_0062f0b9(puVar2);
    }
  }
  return iVar3;
}


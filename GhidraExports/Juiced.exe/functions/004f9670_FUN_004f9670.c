// FUN_004f9670 at 004f9670

undefined4 __fastcall FUN_004f9670(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  piVar2 = *(int **)(param_1 + 0x10);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  if (piVar2 != (int *)0x0) {
    iVar4 = *(int *)(*piVar2 + 4);
    piVar1 = (int *)(iVar4 + 4 + (int)piVar2);
    *piVar1 = *piVar1 + -1;
    puVar6 = (undefined4 *)(iVar4 + (int)piVar2);
    uVar5 = puVar6[1];
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return uVar3;
}


// FUN_00530e10 at 00530e10

undefined4 FUN_00530e10(undefined4 param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int unaff_EBX;
  int unaff_EDI;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar2 = *(undefined4 **)(unaff_EDI + 0xc);
  piVar1 = (int *)(unaff_EDI + 0xc);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + -1;
    uVar3 = puVar2[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar2)(0);
      }
      else {
        (**(code **)*puVar2)(1);
      }
    }
    *piVar1 = 0;
  }
  if (unaff_EBX != 0) {
    FUN_005338f0(param_1,*(undefined4 *)(unaff_EDI + 8),piVar1,0);
  }
  if (*piVar1 == 0) {
    return 0;
  }
  FUN_00533c20();
  *(undefined4 *)(unaff_EDI + 0x68) = uStack_10;
  *(undefined4 *)(unaff_EDI + 0x6c) = uStack_c;
  *(undefined4 *)(unaff_EDI + 0x70) = uStack_8;
  *(undefined4 *)(unaff_EDI + 0x74) = uStack_4;
  return 1;
}


// FUN_005bf330 at 005bf330

undefined4 FUN_005bf330(float param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_EDI;
  
  if (0.0 <= param_1) {
    if (1.0 < param_1) {
      param_1 = 1.0;
    }
  }
  else {
    param_1 = 0.0;
  }
  iVar3 = 1;
  *(float *)(unaff_EDI + 0x20) = param_1;
  if (1 < *(int *)(unaff_EDI + 0x1c)) {
    iVar2 = 0x2c;
    do {
      iVar4 = *(int *)(unaff_EDI + 0x18) + iVar2;
      if (*(int *)(iVar4 + 8) != 0) {
        (**(code **)(**(int **)(iVar4 + 8) + 0x2c))();
        piVar1 = (int *)(**(code **)(**(int **)(iVar4 + 8) + 0x2c))();
        (**(code **)(*piVar1 + 0x3c))
                  (*(undefined4 *)(iVar4 + 0xc),param_1 * *(float *)(iVar4 + 0x10));
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x2c;
    } while (iVar3 < *(int *)(unaff_EDI + 0x1c));
  }
  return 0;
}


// FUN_005a86cd at 005a86cd

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005a86cd(int param_1)

{
  int *piVar1;
  float fVar2;
  int in_EAX;
  int iVar3;
  int unaff_ESI;
  bool in_ZF;
  int iStack0000000c;
  undefined4 in_stack_00000014;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *puStack_4;
  
  if (!in_ZF) {
    puStack_4 = &stack0x00000008;
    iStack0000000c = in_EAX;
    iVar3 = (**(code **)(**(int **)(unaff_ESI + 0xac) + 0x74))();
    if (iVar3 == 0) {
      if (param_1 == 0) {
        if (**(int **)(unaff_ESI + 0xb0) == *(int *)(unaff_ESI + 0xb8)) {
          return 0;
        }
        **(int **)(unaff_ESI + 0xb0) = *(int *)(unaff_ESI + 0xb8);
      }
      else {
        piVar1 = (int *)(*(int *)(unaff_ESI + 0xb0) + param_1 * 4);
        iStack0000000c = *(int *)(unaff_ESI + 0xb8) - *piVar1;
        fVar2 = (float)iStack0000000c;
        if (iStack0000000c < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        if (fVar2 < _DAT_00724800 / *(float *)(unaff_ESI + 0x104)) {
          return 0;
        }
        *piVar1 = *(int *)(unaff_ESI + 0xb8);
      }
      uVar4 = 0;
      iVar3 = (**(code **)(**(int **)(unaff_ESI + 0xac) + 4))(0,param_1);
      uVar5 = uVar4;
      if (iVar3 == 0) {
        (**(code **)(**(int **)(unaff_ESI + 0xac) + 0x48))(uVar4,48000);
        (**(code **)(**(int **)(unaff_ESI + 0xac) + 0x40))
                  (uVar4,(float)&puStack_4 * *(float *)(unaff_ESI + 0xb4));
        (**(code **)(**(int **)(unaff_ESI + 0xac) + 0x5c))(uVar4,0);
        (**(code **)(**(int **)(unaff_ESI + 0xac) + 0x18))(uVar4);
      }
      return uVar5;
    }
  }
  return 0;
}


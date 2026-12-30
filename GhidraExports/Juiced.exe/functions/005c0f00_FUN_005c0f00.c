// FUN_005c0f00 at 005c0f00

void FUN_005c0f00(void)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int unaff_ESI;
  undefined2 in_FPUControlWord;
  undefined4 uVar5;
  float fVar6;
  float fStack_8;
  
  iVar2 = *(int *)(unaff_ESI + 0x3c);
  if (*(int *)(unaff_ESI + 0x58) != 0) {
    (**(code **)(**(int **)(unaff_ESI + 0x58) + 100))();
    piVar3 = (int *)(**(code **)(**(int **)(unaff_ESI + 0x3c) + 8))();
    fVar1 = *(float *)(unaff_ESI + 8);
    if (0.0 <= fVar1) {
      if (1.0 < fVar1) {
        fVar1 = 1.0;
      }
    }
    else {
      fVar1 = 0.0;
    }
    *(float *)(unaff_ESI + 8) = fVar1;
    if (*(int *)(unaff_ESI + 0xf4) == -1) {
      fStack_8 = *(float *)(unaff_ESI + 8);
    }
    else {
      fStack_8 = *(float *)(iVar2 + 0xc + *(int *)(unaff_ESI + 0xf4) * 4) *
                 *(float *)(unaff_ESI + 8);
    }
    uVar5 = *(undefined4 *)(unaff_ESI + 0xe8);
    (**(code **)(*piVar3 + 0x40))(uVar5,fStack_8);
    iVar4 = *(int *)(unaff_ESI + 0x60) + *(int *)(unaff_ESI + 0x5c);
    fVar1 = (float)iVar4;
    if (iVar4 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar1 = fVar1 * *(float *)(iVar2 + 0x4c);
    fVar6 = fVar1;
    if ((DAT_0079d5c8 & 2) == 0) {
      fVar6 = (float)CONCAT22((short)((uint)fVar1 >> 0x10),in_FPUControlWord);
    }
    (**(code **)(*piVar3 + 0x48))
              (*(undefined4 *)(unaff_ESI + 0xe8),(int)ROUND(fVar1),uVar5,fStack_8,fVar6);
    if (*(int *)(unaff_ESI + 0xf8) != 0) {
      (**(code **)(*piVar3 + 0x108))
                (*(undefined4 *)(unaff_ESI + 0xe8),*(undefined4 *)(unaff_ESI + 200));
    }
    (**(code **)(*piVar3 + 0x100))
              (*(undefined4 *)(unaff_ESI + 0xe8),*(undefined4 *)(unaff_ESI + 0x40),1);
  }
  return;
}


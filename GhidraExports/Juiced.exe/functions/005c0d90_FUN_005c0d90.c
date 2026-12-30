// FUN_005c0d90 at 005c0d90

void FUN_005c0d90(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int unaff_ESI;
  uint unaff_EDI;
  undefined2 in_FPUControlWord;
  undefined4 uVar4;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  
  piVar1 = *(int **)(unaff_ESI + 0x3c);
  if (*(int *)(unaff_ESI + 0x58) != 0) {
    piVar2 = (int *)(**(code **)(*piVar1 + 8))();
    (**(code **)(*piVar2 + 0x80))(*(undefined4 *)(unaff_ESI + 0xe8));
    (**(code **)(**(int **)(unaff_ESI + 0x58) + 100))();
    if (*(int *)(unaff_ESI + 0x68) == 1) {
      (**(code **)(**(int **)(unaff_ESI + 0x58) + 0x78))(&stack0xfffffff0);
      iVar3 = _rand();
      *(uint *)(unaff_ESI + 100) = (uint)(iVar3 * 4) % unaff_EDI;
    }
    (**(code **)(*piVar2 + 0x50))
              (*(undefined4 *)(unaff_ESI + 0xe8),*(undefined4 *)(unaff_ESI + 100));
    uVar6 = *(undefined4 *)(unaff_ESI + 0x68);
    uVar4 = *(undefined4 *)(unaff_ESI + 0xe8);
    (**(code **)(*piVar2 + 0x5c))(uVar4,uVar6);
    iVar3 = *(int *)(unaff_ESI + 0x60) + *(int *)(unaff_ESI + 0x5c);
    fVar5 = (float)iVar3;
    if (iVar3 < 0) {
      fVar5 = fVar5 + 4.2949673e+09;
    }
    fVar5 = fVar5 * (float)piVar1[0x13];
    fVar7 = fVar5;
    if ((DAT_0079d5c8 & 2) == 0) {
      fVar7 = (float)CONCAT22((short)((uint)fVar5 >> 0x10),in_FPUControlWord);
    }
    (**(code **)(*piVar2 + 0x48))
              (*(undefined4 *)(unaff_ESI + 0xe8),(int)ROUND(fVar5),uVar4,uVar6,fVar7);
    fVar5 = *(float *)(unaff_ESI + 8);
    if (0.0 <= fVar5) {
      if (1.0 < fVar5) {
        fVar5 = 1.0;
      }
    }
    else {
      fVar5 = 0.0;
    }
    *(float *)(unaff_ESI + 8) = fVar5;
    if (*(int *)(unaff_ESI + 0xf4) == -1) {
      fVar5 = *(float *)(unaff_ESI + 8);
    }
    else {
      fVar5 = (float)piVar1[*(int *)(unaff_ESI + 0xf4) + 3] * *(float *)(unaff_ESI + 8);
    }
    (**(code **)(*piVar2 + 0x40))(*(undefined4 *)(unaff_ESI + 0xe8),fVar5);
    (**(code **)(*piVar2 + 0x100))
              (*(undefined4 *)(unaff_ESI + 0xe8),*(undefined4 *)(unaff_ESI + 0x40),1);
  }
  return;
}


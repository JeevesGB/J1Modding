// FUN_00487100 at 00487100

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00487100(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int unaff_ESI;
  float10 fVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  
  if (*(int *)(unaff_ESI + 0x4bc) != 0) {
    iVar1 = *(int *)(unaff_ESI + 0x168);
    fVar4 = (float10)FUN_00407c80(*(float *)(iVar1 + 0x19c) * *(float *)(iVar1 + 0x19c) +
                                  *(float *)(iVar1 + 0x198) * *(float *)(iVar1 + 0x198) +
                                  *(float *)(iVar1 + 0x1a0) * *(float *)(iVar1 + 0x1a0));
    if ((float10)0.0 <= fVar4) {
      if ((float10)_DAT_00724454 < fVar4) {
        fVar4 = (float10)_DAT_00724454;
      }
    }
    else {
      fVar4 = (float10)0.0;
    }
    uVar2 = 0;
    piVar3 = (int *)(unaff_ESI + 0x230);
    do {
      iVar1 = *piVar3;
      if ((((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 4)) || (iVar1 == 5)) {
        fVar7 = *(float *)(unaff_ESI + 0x4b8);
        (**(code **)(**(int **)(unaff_ESI + 0x4bc) + 0xc))
                  (*(undefined4 *)(unaff_ESI + 0x4b4),fVar7,DAT_0072445c,
                   (float)(fVar4 / (float10)_DAT_00724454));
        fVar6 = _DAT_00724460;
        goto LAB_004871e0;
      }
      uVar2 = uVar2 + 1;
      piVar3 = piVar3 + 0x27;
    } while (uVar2 < 4);
    fVar7 = *(float *)(unaff_ESI + 0x4a0);
    fVar6 = *(float *)(unaff_ESI + 0x49c);
    (**(code **)(**(int **)(unaff_ESI + 0x4bc) + 0xc))(fVar6,fVar7);
LAB_004871e0:
    fVar7 = fVar7 * fVar6;
    if (*(int *)(unaff_ESI + 0x4ec) != 0) {
      fVar7 = 0.0;
    }
    if (*(int *)(unaff_ESI + 0x4bc) != 0) {
      uVar5 = DAT_00724464;
      (**(code **)(**(int **)(unaff_ESI + 0x4bc) + 0x34))(DAT_00724464,fVar7);
      (**(code **)(**(int **)(unaff_ESI + 0x4bc) + 0x1c))(uVar5);
      (**(code **)(**(int **)(unaff_ESI + 0x4bc) + 0x2c))(DAT_00724458);
    }
  }
  return;
}


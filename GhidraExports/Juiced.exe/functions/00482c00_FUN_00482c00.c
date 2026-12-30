// FUN_00482c00 at 00482c00

void FUN_00482c00(void)

{
  float fVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int unaff_EDI;
  
  if (((byte)DAT_0071d710 & 8) == 0) {
    fVar1 = *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
    if (((*(int *)(unaff_EDI + 0x34) != 0) &&
        (iVar4 = FUN_00409230(), iVar5 = SUB_0075dc74, iVar4 == 0)) &&
       (*(int *)(unaff_EDI + 0x30) == 0)) {
      uVar2 = *(undefined4 *)(unaff_EDI + 0x48);
      *(undefined4 *)(unaff_EDI + 0x2c) = 1;
      (**(code **)(**(int **)(iVar5 + 0x44) + 4))(*(undefined4 *)(*(int *)(iVar5 + 4) + 0x1c),0);
      (**(code **)(*DAT_0075defc + 4))(0,uVar2,*(undefined4 *)(unaff_EDI + 0x44),48000,0,0xf,0xf);
      *(undefined4 *)(unaff_EDI + 0x38) = 1;
      *(undefined4 *)(unaff_EDI + 0x34) = 0;
    }
    iVar5 = SUB_0075dc74;
    if (*(int *)(unaff_EDI + 0x2c) == 0) {
      if (*(int *)(unaff_EDI + 0x30) == 0) {
        iVar5 = FUN_00409230();
        if (iVar5 == 0) {
          *(undefined4 *)(unaff_EDI + 0x38) = 0;
          *(undefined4 *)(unaff_EDI + 0x30) = 1;
        }
      }
      else {
        if (*(float *)(unaff_EDI + 0x3c) < *(float *)(unaff_EDI + 0x40) ==
            (*(float *)(unaff_EDI + 0x3c) == *(float *)(unaff_EDI + 0x40))) {
          uVar2 = *(undefined4 *)(unaff_EDI + 0x40);
          *(undefined4 *)(unaff_EDI + 0x3c) = uVar2;
          iVar5 = *(int *)(iVar5 + 0x38);
          iVar4 = *(int *)(iVar5 + 8);
          if ((iVar4 != 0) && (*(int *)(iVar5 + 0xc) != 0)) {
            if (*(int *)(iVar4 + 0xac) != 0) {
              (**(code **)(**(int **)(iVar4 + 0xac) + 0x40))(*(int *)(iVar5 + 0xc),uVar2);
            }
            *(undefined4 *)(iVar5 + 0x14) = uVar2;
            *(undefined4 *)(iVar5 + 0x10) = uVar2;
          }
        }
        else {
          uVar2 = *(undefined4 *)(unaff_EDI + 0x3c);
          iVar5 = *(int *)(SUB_0075dc74 + 0x38);
          iVar4 = *(int *)(iVar5 + 8);
          if ((iVar4 != 0) && (*(int *)(iVar5 + 0xc) != 0)) {
            if (*(int *)(iVar4 + 0xac) != 0) {
              (**(code **)(**(int **)(iVar4 + 0xac) + 0x40))(*(int *)(iVar5 + 0xc),uVar2);
            }
            *(undefined4 *)(iVar5 + 0x14) = uVar2;
            *(undefined4 *)(iVar5 + 0x10) = uVar2;
          }
          *(float *)(unaff_EDI + 0x3c) = fVar1 * 3.15 + *(float *)(unaff_EDI + 0x3c);
        }
        piVar3 = DAT_0075defc;
        if (*(float *)(unaff_EDI + 0x44) < 0.0) {
          FUN_00408fa0(0);
          iVar5 = SUB_0075dc74;
          *(undefined4 *)(unaff_EDI + 0x28) = 0;
          *(undefined4 *)(unaff_EDI + 0x38) = 0;
          *(undefined4 *)(unaff_EDI + 0x44) = 0;
          piVar3 = *(int **)(iVar5 + 0x44);
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))(*(undefined4 *)(*(int *)(iVar5 + 4) + 0x1c),0);
          }
        }
        else {
          iVar5 = *(int *)(unaff_EDI + 0x44);
          if (((int *)DAT_0075defc[2] != (int *)0x0) && (DAT_0075defc[4] != 0)) {
            (**(code **)(*(int *)DAT_0075defc[2] + 0x40))(DAT_0075defc[4],iVar5);
            piVar3[6] = iVar5;
            piVar3[7] = iVar5;
          }
          *(float *)(unaff_EDI + 0x44) = *(float *)(unaff_EDI + 0x44) - fVar1 * 3.15;
        }
        if ((*(float *)(unaff_EDI + 0x40) <= *(float *)(unaff_EDI + 0x3c)) &&
           (*(float *)(unaff_EDI + 0x44) == 0.0)) {
          *(undefined4 *)(unaff_EDI + 0x30) = 0;
          return;
        }
      }
    }
    else {
      if (*(float *)(unaff_EDI + 0x3c) < 0.0) {
        *(undefined4 *)(unaff_EDI + 0x3c) = 0;
        iVar5 = *(int *)(iVar5 + 0x38);
        iVar4 = *(int *)(iVar5 + 8);
        if ((iVar4 != 0) && (*(int *)(iVar5 + 0xc) != 0)) {
          if (*(int *)(iVar4 + 0xac) != 0) {
            (**(code **)(**(int **)(iVar4 + 0xac) + 0x40))(*(int *)(iVar5 + 0xc),0);
          }
          *(undefined4 *)(iVar5 + 0x14) = 0;
          *(undefined4 *)(iVar5 + 0x10) = 0;
        }
      }
      else {
        iVar5 = *(int *)(SUB_0075dc74 + 0x38);
        iVar4 = *(int *)(iVar5 + 8);
        uVar2 = *(undefined4 *)(unaff_EDI + 0x3c);
        if ((iVar4 != 0) && (*(int *)(iVar5 + 0xc) != 0)) {
          if (*(int *)(iVar4 + 0xac) != 0) {
            (**(code **)(**(int **)(iVar4 + 0xac) + 0x40))(*(int *)(iVar5 + 0xc),uVar2);
          }
          *(undefined4 *)(iVar5 + 0x14) = uVar2;
          *(undefined4 *)(iVar5 + 0x10) = uVar2;
        }
        *(float *)(unaff_EDI + 0x3c) = *(float *)(unaff_EDI + 0x3c) - fVar1 * 3.15;
      }
      piVar3 = DAT_0075defc;
      if (*(float *)(unaff_EDI + 0x44) < *(float *)(unaff_EDI + 0x40) ==
          (*(float *)(unaff_EDI + 0x44) == *(float *)(unaff_EDI + 0x40))) {
        *(undefined4 *)(unaff_EDI + 0x44) = *(undefined4 *)(unaff_EDI + 0x40);
      }
      else {
        iVar5 = *(int *)(unaff_EDI + 0x44);
        if (((int *)DAT_0075defc[2] != (int *)0x0) && (DAT_0075defc[4] != 0)) {
          (**(code **)(*(int *)DAT_0075defc[2] + 0x40))(DAT_0075defc[4],iVar5);
          piVar3[6] = iVar5;
          piVar3[7] = iVar5;
        }
        *(float *)(unaff_EDI + 0x44) = fVar1 * 3.15 + *(float *)(unaff_EDI + 0x44);
      }
      if ((*(float *)(unaff_EDI + 0x3c) == 0.0) &&
         (*(float *)(unaff_EDI + 0x44) == *(float *)(unaff_EDI + 0x40))) {
        *(undefined4 *)(unaff_EDI + 0x2c) = 0;
        return;
      }
    }
  }
  return;
}


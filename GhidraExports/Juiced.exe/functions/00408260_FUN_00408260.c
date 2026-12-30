// FUN_00408260 at 00408260

void FUN_00408260(int *param_1)

{
  float fVar1;
  int iVar2;
  int *unaff_EBX;
  undefined4 unaff_ESI;
  float10 fVar3;
  
  *param_1 = 0;
  iVar2 = FUN_004015d0();
  if (iVar2 == 0) {
    iVar2 = FUN_004015d0();
    if (iVar2 == 0) {
      iVar2 = FUN_004015d0();
      if (iVar2 == 0) {
        iVar2 = FUN_004015d0();
        if (iVar2 == 0) {
          unaff_EBX[0x45] = 0;
          unaff_EBX[0x46] = 0;
        }
      }
    }
  }
  if ((float)unaff_EBX[0x45] != 0.0) {
    unaff_EBX[0x45] = (int)((float)unaff_EBX[0x45] - *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c));
    fVar1 = (float)unaff_EBX[0x45];
    if (0.0 <= fVar1) {
      if (1.0 < fVar1) {
        fVar1 = 1.0;
      }
    }
    else {
      fVar1 = 0.0;
    }
    unaff_EBX[0x45] = (int)fVar1;
    goto LAB_004083e2;
  }
  iVar2 = FUN_004015d0();
  if (iVar2 == 0) {
    iVar2 = FUN_004015d0();
    if (iVar2 != 0) {
      iVar2 = 4;
      goto LAB_004082e1;
    }
    iVar2 = FUN_004015d0();
    if (iVar2 == 0) {
      iVar2 = FUN_004015d0();
      if (iVar2 != 0) {
        iVar2 = 2;
        goto LAB_004082e1;
      }
      unaff_EBX[0x46] = 0;
    }
    else {
      *param_1 = 1;
      if (unaff_EBX[0x46] == 1) {
        unaff_EBX[0x45] = 0x3d99999a;
        unaff_EBX[0x46] = 1;
      }
      else {
        unaff_EBX[0x45] = 0x3e800000;
        unaff_EBX[0x46] = 1;
      }
    }
  }
  else {
    iVar2 = 3;
LAB_004082e1:
    *param_1 = iVar2;
    if (unaff_EBX[0x46] == iVar2) {
      unaff_EBX[0x45] = 0x3d99999a;
      unaff_EBX[0x46] = iVar2;
    }
    else {
      unaff_EBX[0x45] = 0x3e800000;
      unaff_EBX[0x46] = iVar2;
    }
  }
LAB_004083e2:
  iVar2 = FUN_004015d0();
  if (iVar2 != 0) {
    FUN_0041cfd1(unaff_ESI);
    return;
  }
  param_1[7] = 0;
  iVar2 = FUN_004015d0();
  if (iVar2 == 0) {
    iVar2 = FUN_004015d0();
    if (iVar2 == 0) {
      iVar2 = FUN_004015d0();
      if (iVar2 == 0) {
        iVar2 = FUN_004015d0();
        if (iVar2 == 0) {
          iVar2 = FUN_004015d0();
          if (iVar2 == 0) {
            iVar2 = FUN_004015d0();
            if (iVar2 == 0) {
              iVar2 = FUN_004015d0();
              if (iVar2 == 0) {
                iVar2 = FUN_004015d0();
                if (iVar2 == 0) {
                  iVar2 = FUN_004015d0();
                  if (iVar2 == 0) {
                    iVar2 = FUN_004015d0();
                    if (iVar2 != 0) {
                      *param_1 = 0xb;
                    }
                  }
                  else {
                    *param_1 = 10;
                  }
                }
                else {
                  *param_1 = 9;
                }
              }
              else {
                *param_1 = 8;
              }
            }
            else {
              *param_1 = 7;
            }
          }
          else {
            *param_1 = 6;
          }
          goto LAB_004084e8;
        }
      }
      *param_1 = 0xc;
      goto LAB_004084e8;
    }
  }
  *param_1 = 5;
LAB_004084e8:
  param_1[1] = 0;
  iVar2 = FUN_004015d0();
  if (iVar2 == 0) {
    iVar2 = FUN_004015d0();
    if (iVar2 == 0) {
      iVar2 = FUN_004015d0();
      if (iVar2 == 0) {
        iVar2 = FUN_004015d0();
        if (iVar2 != 0) {
          param_1[1] = 2;
        }
      }
      else {
        param_1[1] = 1;
      }
    }
    else {
      param_1[1] = 4;
    }
  }
  else {
    param_1[1] = 3;
  }
  fVar3 = (float10)FUN_00401640();
  param_1[2] = (int)(float)fVar3;
  fVar3 = (float10)FUN_00401640();
  param_1[3] = (int)(float)fVar3;
  fVar3 = (float10)FUN_00401640();
  param_1[4] = (int)(float)fVar3;
  fVar3 = (float10)FUN_00401640();
  param_1[5] = (int)(float)fVar3;
  param_1[6] = *(int *)(*unaff_EBX + 0x34);
  return;
}


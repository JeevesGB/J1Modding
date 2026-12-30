// FUN_004083f7 at 004083f7

void FUN_004083f7(void)

{
  int iVar1;
  int *unaff_EBX;
  undefined4 *unaff_EBP;
  undefined4 unaff_EDI;
  float10 fVar2;
  
  unaff_EBP[7] = unaff_EDI;
  iVar1 = FUN_004015d0();
  if (iVar1 == 0) {
    iVar1 = FUN_004015d0();
    if (iVar1 == 0) {
      iVar1 = FUN_004015d0();
      if (iVar1 == 0) {
        iVar1 = FUN_004015d0();
        if (iVar1 == 0) {
          iVar1 = FUN_004015d0();
          if (iVar1 == 0) {
            iVar1 = FUN_004015d0();
            if (iVar1 == 0) {
              iVar1 = FUN_004015d0();
              if (iVar1 == 0) {
                iVar1 = FUN_004015d0();
                if (iVar1 == 0) {
                  iVar1 = FUN_004015d0();
                  if (iVar1 == 0) {
                    iVar1 = FUN_004015d0();
                    if (iVar1 != 0) {
                      *unaff_EBP = 0xb;
                    }
                  }
                  else {
                    *unaff_EBP = 10;
                  }
                }
                else {
                  *unaff_EBP = 9;
                }
              }
              else {
                *unaff_EBP = 8;
              }
            }
            else {
              *unaff_EBP = 7;
            }
          }
          else {
            *unaff_EBP = 6;
          }
          goto LAB_004084e8;
        }
      }
      *unaff_EBP = 0xc;
      goto LAB_004084e8;
    }
  }
  *unaff_EBP = 5;
LAB_004084e8:
  unaff_EBP[1] = 0;
  iVar1 = FUN_004015d0();
  if (iVar1 == 0) {
    iVar1 = FUN_004015d0();
    if (iVar1 == 0) {
      iVar1 = FUN_004015d0();
      if (iVar1 == 0) {
        iVar1 = FUN_004015d0();
        if (iVar1 != 0) {
          unaff_EBP[1] = 2;
        }
      }
      else {
        unaff_EBP[1] = unaff_EDI;
      }
    }
    else {
      unaff_EBP[1] = 4;
    }
  }
  else {
    unaff_EBP[1] = 3;
  }
  fVar2 = (float10)FUN_00401640();
  unaff_EBP[2] = (float)fVar2;
  fVar2 = (float10)FUN_00401640();
  unaff_EBP[3] = (float)fVar2;
  fVar2 = (float10)FUN_00401640();
  unaff_EBP[4] = (float)fVar2;
  fVar2 = (float10)FUN_00401640();
  unaff_EBP[5] = (float)fVar2;
  unaff_EBP[6] = *(undefined4 *)(*unaff_EBX + 0x34);
  return;
}


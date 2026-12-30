// FUN_00670085 at 00670085

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_00670085(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int unaff_EBX;
  int unaff_EBP;
  int *unaff_ESI;
  int unaff_EDI;
  
  *(uint *)(unaff_EBP + -0x28) = *(uint *)(unaff_EBP + -0x28) | unaff_EDI << 0x10;
  iVar2 = FUN_00689ecb(0x1f);
  if ((-1 < iVar2) && (iVar2 = FUN_00687f11(*(undefined4 *)(unaff_EBP + -0x28)), -1 < iVar2)) {
    if ((*(byte *)(unaff_ESI + 0x33) & 1) != 0) {
      *(undefined4 *)(unaff_EBP + -0x30) = 0;
      *(undefined4 *)(unaff_EBP + -0x2c) = 0;
      iVar2 = unaff_ESI[2];
      *(undefined4 *)(unaff_EBP + -0x14) = 0xffffffff;
      *(undefined4 *)(unaff_EBP + -0x10) = 0xffffffff;
      *(undefined4 *)(unaff_EBP + -0xc) = 0xffffffff;
      *(undefined4 *)(unaff_EBP + -8) = 0xffffffff;
      if (iVar2 != 0) {
        iVar2 = *(int *)(unaff_EBX + 4);
        piVar3 = (int *)unaff_ESI[5];
        do {
          iVar1 = *piVar3;
          if (((iVar2 == *(int *)(iVar1 + 4)) && (*(int *)(unaff_EBX + 8) == *(int *)(iVar1 + 8)))
             && (*(int *)(unaff_EBX + 0xc) == *(int *)(iVar1 + 0xc))) {
            *(undefined4 *)(unaff_EBP + -0x14 + *(int *)(iVar1 + 0x10) * 4) =
                 *(undefined4 *)(unaff_EBP + -0x2c);
          }
          *(int *)(unaff_EBP + -0x2c) = *(int *)(unaff_EBP + -0x2c) + 1;
          piVar3 = piVar3 + 1;
        } while (*(uint *)(unaff_EBP + -0x2c) < (uint)unaff_ESI[2]);
      }
      iVar2 = *(int *)(unaff_EBP + -0x30);
      uVar4 = 0;
      do {
        iVar1 = *(int *)(unaff_EBP + -0x14 + uVar4 * 4);
        if (iVar1 != -1) {
          *(int *)(unaff_EBP + -0x14 + iVar2 * 4) = iVar1;
          iVar2 = iVar2 + 1;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 4);
      iVar2 = (**(code **)(*unaff_ESI + 0x70))(unaff_EBP + -0x14,iVar2,unaff_EBP + -0x30,1);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
    iVar2 = (**(code **)(*unaff_ESI + 0x88))();
    if (((-1 < iVar2) &&
        (iVar2 = (**(code **)(*unaff_ESI + 100))
                           (((*(uint *)(unaff_EBP + -0x3c) | 0xfffffff8) << 0x14 |
                            *(uint *)(unaff_EBP + -0x3c) & 0x18) << 8 |
                            *(uint *)(unaff_EBP + -0x38) & 0x7ff,0xf0000,0), -1 < iVar2)) &&
       ((iVar2 = (**(code **)(*unaff_ESI + 0x60))(), -1 < iVar2 &&
        (iVar2 = FUN_0068504c(), -1 < iVar2)))) {
      if (*(undefined4 **)(unaff_EBP + -0x34) != (undefined4 *)0x0) {
        **(undefined4 **)(unaff_EBP + -0x34) = *(undefined4 *)(unaff_EBP + -0x28);
      }
      iVar2 = 0;
    }
  }
  return iVar2;
}


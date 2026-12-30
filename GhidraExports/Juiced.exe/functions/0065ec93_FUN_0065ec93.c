// FUN_0065ec93 at 0065ec93

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int __fastcall FUN_0065ec93(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int unaff_EBX;
  int unaff_EBP;
  int *unaff_ESI;
  int unaff_EDI;
  
  *(uint *)(unaff_EBP + -0x28) = *(uint *)(unaff_EBP + -0x28) | unaff_EDI << 0x10;
  bVar1 = *(byte *)(unaff_EBX + 3);
  *(undefined4 *)(unaff_EBP + -0x44) = param_1;
  if ((bVar1 & 1) != 0) {
    *(undefined4 *)(unaff_EBP + -0x44) = 0x400000;
  }
  iVar3 = FUN_00689ecb(0x1f);
  if ((-1 < iVar3) && (iVar3 = FUN_00687f11(*(undefined4 *)(unaff_EBP + -0x28)), -1 < iVar3)) {
    if ((*(byte *)(*(int *)(unaff_ESI[4] + *(int *)(unaff_EBX + 4) * 4) + 4) & 0x10) == 0) {
      iVar3 = (**(code **)(*unaff_ESI + 0x84))();
      if (iVar3 < 0) {
        return iVar3;
      }
      *(undefined4 *)(unaff_EBP + -0x34) = 0;
    }
    else {
      *(uint *)(unaff_EBP + -0x34) =
           *(uint *)(unaff_EBP + -0x34) | (unaff_ESI[0x1c] << 0x19) >> 0x1f;
      iVar3 = (**(code **)(*unaff_ESI + 0x88))();
      if (iVar3 < 0) {
        return iVar3;
      }
    }
    *(undefined4 *)(unaff_EBP + -0x48) = 0;
    *(undefined4 *)(unaff_EBP + -0x30) = 0;
    iVar3 = unaff_ESI[2];
    *(undefined4 *)(unaff_EBP + -0x58) = 0xffffffff;
    *(undefined4 *)(unaff_EBP + -0x54) = 0xffffffff;
    *(undefined4 *)(unaff_EBP + -0x50) = 0xffffffff;
    *(undefined4 *)(unaff_EBP + -0x4c) = 0xffffffff;
    if (iVar3 != 0) {
      iVar3 = *(int *)(unaff_EBX + 4);
      piVar5 = (int *)unaff_ESI[5];
      do {
        iVar2 = *piVar5;
        if (((iVar3 == *(int *)(iVar2 + 4)) && (*(int *)(unaff_EBX + 8) == *(int *)(iVar2 + 8))) &&
           (*(int *)(unaff_EBX + 0xc) == *(int *)(iVar2 + 0xc))) {
          *(undefined4 *)(unaff_EBP + -0x58 + *(int *)(iVar2 + 0x10) * 4) =
               *(undefined4 *)(unaff_EBP + -0x30);
        }
        *(int *)(unaff_EBP + -0x30) = *(int *)(unaff_EBP + -0x30) + 1;
        piVar5 = piVar5 + 1;
      } while (*(uint *)(unaff_EBP + -0x30) < (uint)unaff_ESI[2]);
    }
    iVar3 = *(int *)(unaff_EBP + -0x48);
    uVar6 = 0;
    do {
      iVar2 = *(int *)(unaff_EBP + -0x58 + uVar6 * 4);
      if (iVar2 != -1) {
        *(int *)(unaff_EBP + -0x58 + iVar3 * 4) = iVar2;
        iVar3 = iVar3 + 1;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 4);
    iVar3 = (**(code **)(*unaff_ESI + 0x70))
                      (unaff_EBP + -0x58,iVar3,unaff_EBP + -0x2c,*(undefined4 *)(unaff_EBP + -0x34))
    ;
    if (-1 < iVar3) {
      uVar4 = (**(code **)(*unaff_ESI + 0x50))(4,0);
      uVar6 = *(uint *)(unaff_EBP + -0x28);
      if ((uVar6 & 0x7fffffff) == uVar4) {
        *(byte *)(unaff_EBP + -0x2a) = *(byte *)(unaff_EBP + -0x2a) | 0xf;
      }
      *(byte *)(unaff_EBP + -0x2a) = *(byte *)(unaff_EBP + -0x2a) & 0xef;
      if (((*(byte *)(unaff_ESI + 0x1c) & 0x40) == 0) &&
         (((*(byte *)(unaff_ESI + 0x33) & 0x20) != 0 || ((*(byte *)(unaff_EBX + 3) & 2) != 0)))) {
        *(byte *)(unaff_EBP + -0x2a) = *(byte *)(unaff_EBP + -0x2a) | 0x20;
      }
      iVar3 = (**(code **)(*unaff_ESI + 100))
                        (((*(uint *)(unaff_EBP + -0x40) | 0xfffffff8) << 0x14 |
                         *(uint *)(unaff_EBP + -0x40) & 0x18) << 8 |
                         *(uint *)(unaff_EBP + -0x38) & 0x7ff | *(uint *)(unaff_EBP + -0x44),
                         *(undefined4 *)(unaff_EBP + -0x2c),0);
      if (((-1 < iVar3) && (iVar3 = (**(code **)(*unaff_ESI + 0x60))(), -1 < iVar3)) &&
         (iVar3 = FUN_0068504c(), -1 < iVar3)) {
        if (*(uint **)(unaff_EBP + -0x3c) != (uint *)0x0) {
          **(uint **)(unaff_EBP + -0x3c) = uVar6;
        }
        iVar3 = 0;
      }
    }
  }
  return iVar3;
}


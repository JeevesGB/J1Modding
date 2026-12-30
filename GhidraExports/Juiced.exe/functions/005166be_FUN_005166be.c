// FUN_005166be at 005166be

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005166be(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int extraout_ECX;
  int unaff_EBP;
  int *piVar4;
  bool in_ZF;
  undefined4 unaff_retaddr;
  undefined4 uVar5;
  int *piVar6;
  
  if (in_ZF) {
    if ((*(byte *)(unaff_EBP + 8) & 0x10) != 0) {
      piVar4 = *(int **)(*(int *)(*(int *)(unaff_EBP + 0x14) + 0x30) + 2000);
      (**(code **)(*piVar4 + 0xe4))(piVar4,0x34,0);
    }
    iVar2 = (**(code **)(**(int **)(unaff_EBP + 0x10) + 8))();
    if (iVar2 != 0) {
      FUN_0051ef90();
      iVar2 = *(int *)(unaff_EBP + 0x14);
      piVar4 = *(int **)(*(int *)(iVar2 + 0x30) + 2000);
      (**(code **)(*piVar4 + 0xbc))(piVar4,iVar2);
      piVar6 = *(int **)(*(int *)(*(int *)(unaff_EBP + 0x14) + 0x30) + 2000);
      uVar5 = 0;
      (**(code **)(*piVar6 + 0xe4))(piVar6,7,0);
      if ((*(byte *)(unaff_EBP + 8) & 2) != 0) {
        iVar1 = *(int *)(unaff_EBP + 0x24);
        if (iVar1 != 0) {
          piVar6 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1);
          *piVar6 = *piVar6 + 1;
        }
        FUN_00401580();
        if ((*(byte *)(unaff_EBP + 8) & 2) != 0) {
          iVar1 = *(int *)(unaff_EBP + 0x24);
          if (iVar1 != 0) {
            piVar6 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1);
            *piVar6 = *piVar6 + 1;
          }
          iVar1 = *(int *)(unaff_EBP + 0x24);
          if (*(int *)(*(int *)(*(int *)(unaff_EBP + 0x14) + 0x30) + 0x200) != 0) {
            if (((*(float *)(iVar1 + 0x228) != 0.0) ||
                (piVar6 = piVar4, *(float *)(iVar1 + 0x224) != 0.0)) &&
               (iVar3 = FUN_005a3150(&DAT_0079d5d0), piVar6 = piVar4, iVar3 != 0)) {
              FUN_0051f680(*(undefined4 *)(extraout_ECX + 0x224),*(undefined4 *)(iVar1 + 0x228),
                           *(undefined4 *)(iVar1 + 0x224),iVar2,piVar4,uVar5,unaff_retaddr);
            }
            if (((DAT_0079d634 == 0) && (DAT_0079d63c != 0)) &&
               ((DAT_0079d62c != 0 && ((DAT_0075e12c != 0 || (*(int *)(iVar1 + 0x22c) != 0)))))) {
              FUN_00520df0(iVar2,piVar4);
              piVar4 = piVar6;
            }
            if ((((*(int *)(unaff_EBP + 0x20) == 0) || (DAT_0079d634 != 0)) || (DAT_0079d63c == 0))
               || (iVar3 = 1, DAT_0079d628 == 0)) {
              iVar3 = 0;
            }
            FUN_00520ae0(*(undefined4 *)(*(int *)(*(int *)(unaff_EBP + 0x14) + 0x30) + 0x224),uVar5,
                         unaff_retaddr,(float)iVar3);
            if (((*(int *)(unaff_EBP + 0x20) != 0) && (DAT_0079d634 == 0)) &&
               ((DAT_0079d63c != 0 && (DAT_0079d628 != 0)))) {
              FUN_005215b0(*(undefined4 *)(*(int *)(*(int *)(unaff_EBP + 0x14) + 0x30) + 0x224),
                           iVar2,piVar4,uVar5,unaff_retaddr,*(undefined4 *)(unaff_EBP + 0x18));
            }
          }
          if ((DAT_00759ba4 != 0.0) &&
             (iVar3 = *(int *)(*(int *)(unaff_EBP + 0x14) + 0x30),
             *(int *)(iVar3 + 0x684) != 0x10000)) {
            FUN_0051fd40(*(undefined4 *)(iVar3 + 0x224),DAT_00759ba4,iVar2,piVar4,uVar5,
                         unaff_retaddr);
          }
          *(undefined4 *)(unaff_EBP + 0x18) = 0;
          if (*(int *)(iVar1 + 0x234) != 0) {
            FUN_00521e10(iVar2,piVar4,uVar5,unaff_retaddr,iVar1);
          }
          FUN_00401580();
        }
      }
      if (*(int *)(*(int *)(*(int *)(unaff_EBP + 0x14) + 0x30) + 0x200) != 0) {
        FUN_00515500();
        iVar2 = *(int *)(*(int *)(unaff_EBP + 0x14) + 0x30);
        uVar5 = *(undefined4 *)(iVar2 + 0x1fc);
        *(undefined4 *)(iVar2 + 0x1fc) = *(undefined4 *)(iVar2 + 0x1f8);
        *(undefined4 *)(iVar2 + 0x1f8) = uVar5;
      }
      piVar4 = *(int **)(*(int *)(*(int *)(unaff_EBP + 0x14) + 0x30) + 2000);
      (**(code **)(*piVar4 + 0xe4))(piVar4,7,0);
    }
    piVar4 = *(int **)(*(int *)(*(int *)(unaff_EBP + 0x14) + 0x30) + 2000);
    (**(code **)(*piVar4 + 0xe4))(piVar4,0x18,0x7f);
    piVar4 = *(int **)(*(int *)(*(int *)(unaff_EBP + 0x14) + 0x30) + 2000);
    (**(code **)(*piVar4 + 0xe4))(piVar4,0x19,7);
    piVar4 = *(int **)(*(int *)(*(int *)(unaff_EBP + 0x14) + 0x30) + 2000);
    (**(code **)(*piVar4 + 0xe4))(piVar4,0x1c,0);
    piVar4 = *(int **)(*(int *)(*(int *)(unaff_EBP + 0x14) + 0x30) + 2000);
    (**(code **)(*piVar4 + 0xe4))(piVar4,7,1);
    piVar4 = *(int **)(*(int *)(*(int *)(unaff_EBP + 0x14) + 0x30) + 2000);
    (**(code **)(*piVar4 + 0xe4))(piVar4,0x1b,1);
    piVar4 = *(int **)(*(int *)(*(int *)(unaff_EBP + 0x14) + 0x30) + 2000);
    (**(code **)(*piVar4 + 0xe4))(piVar4,0x13,5);
    piVar4 = *(int **)(*(int *)(*(int *)(unaff_EBP + 0x14) + 0x30) + 2000);
    (**(code **)(*piVar4 + 0xe4))(piVar4,0x14,6);
    piVar4 = *(int **)(*(int *)(*(int *)(unaff_EBP + 0x14) + 0x30) + 2000);
    (**(code **)(*piVar4 + 0x1ac))(piVar4,0);
    piVar4 = *(int **)(*(int *)(*(int *)(unaff_EBP + 0x14) + 0x30) + 2000);
    (**(code **)(*piVar4 + 0x170))(piVar4,0);
    piVar4 = *(int **)(*(int *)(*(int *)(unaff_EBP + 0x14) + 0x30) + 2000);
    (**(code **)(*piVar4 + 0x10c))(piVar4,0,1,2);
    piVar4 = *(int **)(*(int *)(*(int *)(unaff_EBP + 0x14) + 0x30) + 2000);
    (**(code **)(*piVar4 + 0x10c))(piVar4,0,2,2);
    piVar4 = *(int **)(*(int *)(*(int *)(unaff_EBP + 0x14) + 0x30) + 2000);
    (**(code **)(*piVar4 + 0x10c))(piVar4,0,4,2);
    piVar4 = *(int **)(*(int *)(*(int *)(unaff_EBP + 0x14) + 0x30) + 2000);
    (**(code **)(*piVar4 + 0x10c))(piVar4,0,5,2);
    piVar4 = *(int **)(*(int *)(*(int *)(unaff_EBP + 0x14) + 0x30) + 2000);
    (**(code **)(*piVar4 + 0x10c))(piVar4,1,1,1);
    piVar4 = *(int **)(*(int *)(*(int *)(unaff_EBP + 0x14) + 0x30) + 2000);
    (**(code **)(*piVar4 + 0x10c))(piVar4,1,4,1);
    piVar4 = *(int **)(*(int *)(*(int *)(unaff_EBP + 0x14) + 0x30) + 2000);
    (**(code **)(*piVar4 + 0x10c))(piVar4,1,1,1);
    piVar4 = *(int **)(*(int *)(*(int *)(unaff_EBP + 0x14) + 0x30) + 2000);
    (**(code **)(*piVar4 + 0x10c))(piVar4,1,4,1);
    piVar4 = *(int **)(*(int *)(*(int *)(unaff_EBP + 0x14) + 0x30) + 2000);
    (**(code **)(*piVar4 + 0x10c))(piVar4,2,1,1);
    piVar4 = *(int **)(*(int *)(*(int *)(unaff_EBP + 0x14) + 0x30) + 2000);
    (**(code **)(*piVar4 + 0x10c))(piVar4,2,4,1);
    if (DAT_0075e14c != (int *)0x0) {
      (**(code **)(*DAT_0075e14c + 0x18))();
      FUN_0051b6f0();
    }
    DAT_00718538 = 0x10009;
    DAT_0075e14c = (int *)0x0;
    if (DAT_0075e158 != (code *)0x0) {
      (*DAT_0075e158)();
    }
    _DAT_0075a278 = 0xfefefefe;
    _DAT_0075a27c = 0xfefefefe;
    _DAT_0075a280 = 0xfefefefe;
    _DAT_0075a284 = 0xfefefefe;
    _DAT_0075a288 = 0xfefefefe;
    _DAT_0075a28c = 0xfefefefe;
    _DAT_0075a290 = 0xfefefefe;
    _DAT_0075a294 = 0xfefefefe;
    piVar4 = *(int **)(*(int *)(*(int *)(unaff_EBP + 0x14) + 0x30) + 2000);
    (**(code **)(*piVar4 + 0xa8))(piVar4);
    DAT_0075e0f0 = 0;
  }
  return;
}


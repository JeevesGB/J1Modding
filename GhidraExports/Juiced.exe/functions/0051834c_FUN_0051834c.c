// FUN_0051834c at 0051834c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0051834c(void)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int in_EAX;
  int unaff_ESI;
  bool in_ZF;
  
  *(undefined4 *)(in_EAX + 0x2c) = 0;
  if (in_ZF) {
    piVar1 = *(int **)(*(int *)(*(int *)(unaff_ESI + 0x14) + 0x30) + 2000);
    (**(code **)(*piVar1 + 0xbc))(piVar1,*(int *)(unaff_ESI + 0x14));
    iVar2 = *(int *)(unaff_ESI + 0x14);
    fVar3 = (float)*(int *)(iVar2 + 8);
    if (*(int *)(iVar2 + 8) < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar4 = (float)*(int *)(iVar2 + 0xc);
    if (*(int *)(iVar2 + 0xc) < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    FUN_005046d0(*(undefined4 *)(*(int *)(iVar2 + 0x30) + 2000));
    FUN_005046d0(*(undefined4 *)(*(int *)(*(int *)(unaff_ESI + 0x14) + 0x30) + 2000));
    _DAT_0079acc8 = 0;
    _DAT_0079accc = 0;
    _DAT_0079acb0 = 0xbf800000;
    _DAT_0079acb4 = 0x3f800000;
    _DAT_0079acb8 = 0;
    _DAT_0079acbc = 0x3f800000;
    _DAT_0079acc0 = 2.0 / fVar3;
    _DAT_0079acc4 = -2.0 / fVar4;
  }
  return;
}


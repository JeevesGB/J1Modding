// FUN_004d20e0 at 004d20e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d20e0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  
  iVar5 = *(int *)(param_2 + 0x88);
  iVar4 = FUN_005a9910("caller");
  _DAT_0079d82c = _DAT_0079d82c + *(float *)(*(int *)(param_2 + 0x40) + 0x104);
  if (1.0 < _DAT_0079d82c) {
    _DAT_0079d82c = _DAT_0079d82c - 1.0;
  }
  if (_DAT_0079d82c <= 0.2) {
    puVar3 = *(undefined2 **)(iVar4 + 0x10c);
    if (puVar3 != *(undefined2 **)(iVar4 + 0x110)) {
      *puVar3 = 0;
      *(undefined4 *)(iVar4 + 0x110) = *(undefined4 *)(iVar4 + 0x10c);
    }
  }
  else {
    FUN_005b2390();
    iVar2 = *(int *)(iVar4 + 0x108);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar2 + 0x18) = 1;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
    }
  }
  _DAT_0075df58 = _DAT_0075df58 + *(float *)(*(int *)(param_2 + 0x40) + 0x104);
  if (2.0 < _DAT_0075df58) {
    _DAT_0075df58 = 0.0;
    DAT_0075df54 = FUN_005a86c0("RingOut",0x3f800000);
  }
  if (0.0 <= *(float *)(*(int *)(param_1 + 0xc) + 0xf94)) {
    iVar4 = *(int *)(param_1 + 0xc);
    if (*(int *)(iVar4 + 0xf98) == 0) {
      *(float *)(iVar4 + 0xf94) =
           *(float *)(iVar4 + 0xf94) - *(float *)(*(int *)(param_2 + 0x40) + 0x104);
    }
    if ((iVar5 == 5) && (*(int *)(*(int *)(param_1 + 0xc) + 0xf98) == 0)) {
      *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xf94) = 0xbf800000;
    }
  }
  else {
    FUN_0049a580();
    iVar5 = *(int *)(iVar4 + 0x108);
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
      *(undefined4 *)(iVar5 + 0x18) = 1;
      *(undefined4 *)(iVar5 + 0x1c) = 0;
      *(undefined4 *)(iVar5 + 0x20) = 0;
      *(undefined4 *)(iVar5 + 0x24) = 0x3fc00000;
    }
    **(undefined4 **)(param_1 + 0xc) = 4;
    iVar5 = FUN_005a9910("message");
    FUN_004b6520();
    FUN_005b2390();
    iVar5 = *(int *)(iVar5 + 0x108);
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
      *(undefined4 *)(iVar5 + 0x18) = 1;
      *(undefined4 *)(iVar5 + 0x1c) = 0;
      *(undefined4 *)(iVar5 + 0x20) = 0;
      *(undefined4 *)(iVar5 + 0x24) = 0x3fc00000;
    }
    piVar7 = *(int **)(param_2 + 0x5c);
    if (piVar7 != *(int **)(param_2 + 0x60)) {
      do {
        iVar5 = *piVar7;
        iVar4 = FUN_005ca650(iVar5 + 0x38,"BACK_");
        if (iVar4 != 0) {
          *(undefined4 *)(iVar5 + 0x58) = 1;
        }
        piVar7 = piVar7 + 1;
      } while (piVar7 != *(int **)(param_2 + 0x60));
    }
    iVar5 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar5 + 0xbc) == 0) {
      pcVar6 = "CMSMobilePhoneMenu";
      *(undefined4 *)(iVar5 + 0xbc) = 5;
      do {
        cVar1 = *pcVar6;
        pcVar6[iVar5 + -0x6f4b5c] = cVar1;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
    }
    if (DAT_0075df54 != 0) {
      if (*(int *)(*(int *)(param_2 + 0x40) + 0xac) != 0) {
        (**(code **)(**(int **)(*(int *)(param_2 + 0x40) + 0xac) + 0x20))(DAT_0075df54);
      }
      DAT_0075df54 = 0;
      return;
    }
  }
  return;
}


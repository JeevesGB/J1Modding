// FUN_004d1eb0 at 004d1eb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d1eb0(int param_1)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  
  iVar3 = *(int *)(in_EAX + 0x88);
  _DAT_0075df58 = _DAT_0075df58 + *(float *)(*(int *)(in_EAX + 0x40) + 0x104);
  if (2.0 < _DAT_0075df58) {
    _DAT_0075df58 = 0.0;
    DAT_0075df54 = FUN_005a86c0("RingIn",0x3f800000);
  }
  iVar2 = FUN_005a9910("caller");
  if (*(int *)(*(int *)(param_1 + 0xc) + 0x808) == 10) {
    FUN_005b2390();
    iVar2 = *(int *)(iVar2 + 0x108);
    if (iVar2 == 0) goto LAB_004d1f71;
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
  }
  else {
    FUN_0049a580();
    iVar2 = *(int *)(iVar2 + 0x108);
    if (iVar2 == 0) goto LAB_004d1f71;
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
  }
  *(undefined4 *)(iVar2 + 0x18) = 1;
  *(undefined4 *)(iVar2 + 0x1c) = 0;
  *(undefined4 *)(iVar2 + 0x20) = 0;
  *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
LAB_004d1f71:
  if (iVar3 == 5) {
    if (DAT_0075df54 != 0) {
      if (*(int *)(*(int *)(in_EAX + 0x40) + 0xac) != 0) {
        (**(code **)(**(int **)(*(int *)(in_EAX + 0x40) + 0xac) + 0x20))(DAT_0075df54);
      }
      DAT_0075df54 = 0;
    }
    iVar3 = FUN_005cbe06(*(int *)(in_EAX + 0x7c) + 0x38,"answer");
    if (iVar3 == 0) {
      piVar5 = *(int **)(in_EAX + 0x5c);
      if (piVar5 != *(int **)(in_EAX + 0x60)) {
        do {
          iVar3 = *piVar5;
          iVar2 = FUN_005cbe06(iVar3 + 0x38,"Answer");
          if (iVar2 == 0) {
            *(undefined4 *)(iVar3 + 0x58) = 1;
          }
          piVar5 = piVar5 + 1;
        } while (piVar5 != *(int **)(in_EAX + 0x60));
      }
      piVar5 = *(int **)(in_EAX + 0x5c);
      if (piVar5 != *(int **)(in_EAX + 0x60)) {
        do {
          iVar3 = *piVar5;
          iVar2 = FUN_005cbe06(iVar3 + 0x38,"Reject");
          if (iVar2 == 0) {
            *(undefined4 *)(iVar3 + 0x58) = 1;
          }
          piVar5 = piVar5 + 1;
        } while (piVar5 != *(int **)(in_EAX + 0x60));
      }
      **(undefined4 **)(param_1 + 0xc) = 4;
      iVar3 = FUN_005a9910("message");
      FUN_004b6520();
      FUN_005b2390();
      iVar3 = *(int *)(iVar3 + 0x108);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
        *(undefined4 *)(iVar3 + 0x18) = 1;
        *(undefined4 *)(iVar3 + 0x1c) = 0;
        *(undefined4 *)(iVar3 + 0x20) = 0;
        *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
      }
      if (*(int *)(*(int *)(param_1 + 0xc) + 0x808) == 10) {
        FUN_005a9910("caller");
        FUN_005b1560();
      }
      iVar3 = *(int *)(in_EAX + 0x40);
      if (*(int *)(iVar3 + 0xbc) == 0) {
        pcVar4 = "CMSMobilePhoneMenu";
        *(undefined4 *)(iVar3 + 0xbc) = 5;
        do {
          cVar1 = *pcVar4;
          pcVar4[iVar3 + -0x6f4b5c] = cVar1;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
      }
    }
  }
  return;
}


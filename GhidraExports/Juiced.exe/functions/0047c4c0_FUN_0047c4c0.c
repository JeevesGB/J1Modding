// FUN_0047c4c0 at 0047c4c0

void FUN_0047c4c0(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 in_stack_ffffffb8;
  
  iVar2 = DAT_00714d28;
  uVar3 = (**(code **)(*DAT_0075df5c + 0x20))();
  iVar5 = DAT_00727c20;
  if (**(int **)(SUB_0075dc74 + 0x6c) == 2) {
    iVar4 = FUN_004a6420();
    if (iVar4 != 0) {
      iVar4 = FUN_004a6420();
      if (*(char *)(iVar4 + 3) != '\0') {
        *(undefined4 *)(iVar5 + 0xb0) = 1;
      }
    }
  }
  (**(code **)(*DAT_0075df5c + 0x70))(uVar3,0);
  iVar5 = (**(code **)(*DAT_0075df5c + 0x68))(uVar3);
  if (iVar5 != 0) {
    if (DAT_0075df6c == 0) {
      DAT_0075ded0 = 1;
      thunk_FUN_01058b40();
    }
    else {
      DAT_0075ded0 = 0;
    }
    if (DAT_0075df64 == 0) {
      DAT_0075de88 = 1;
      FUN_004e1970();
      FUN_00560870();
      DAT_0075df64 = DAT_0075e268;
      if (DAT_0075e268 != 0) {
        *(int *)(DAT_0075e268 + 4) = *(int *)(DAT_0075e268 + 4) + 1;
      }
    }
    else {
      DAT_0075de88 = 0;
    }
    if (((DAT_0075df6c != 0) && (*(int *)(DAT_0075df6c + 0xe4) != -1)) &&
       (*(int *)(SUB_0075dc74 + 0x3c) != 0)) {
      *(undefined4 *)(unaff_ESI + 0x40) = 1;
    }
    FUN_004ea3f0(1);
    FUN_004e43b0(uVar3);
    *(undefined4 *)(iVar2 + 0xc) = 1;
    FUN_00429e20();
    FUN_005a7f40(0,in_stack_ffffffb8);
    (**(code **)(*DAT_0075df5c + 0xc))(uVar3);
    return;
  }
  FUN_00409510();
  FUN_005a7f40(0);
  iVar2 = *(int *)(unaff_EDI + 0x40);
  if (*(int *)(iVar2 + 0xbc) == 0) {
    pcVar6 = "online_friends";
    *(undefined4 *)(iVar2 + 0xbc) = 7;
    do {
      cVar1 = *pcVar6;
      pcVar6[iVar2 + -0x6f0764] = cVar1;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
  }
  (**(code **)(*DAT_0075df5c + 0xc))(uVar3);
  return;
}


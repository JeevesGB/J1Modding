// FUN_004d1740 at 004d1740

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004d1740(int param_1,int param_2)

{
  char cVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  
  piVar7 = DAT_0075e818;
  if (DAT_0075e818 != (int *)0x0) {
    iVar5 = *DAT_0075e818;
    DAT_0075e818[9] = 1;
    (**(code **)(iVar5 + 4))();
    (**(code **)(*piVar7 + 4))();
  }
  FUN_005a5d80(param_2);
  uVar3 = FUN_005a9910("Mobile");
  iVar5 = DAT_00727c20;
  *(undefined4 *)(*(int *)(*(int *)(param_2 + 0x40) + 0xa0) + 0x14) = 1;
  DAT_00727c6c = uVar3;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar5 + 0x5c);
  DAT_00727c74 = FUN_005a9910("PIC_PICTURE");
  DAT_00727c70 = FUN_005a9910("PIC_BORDER");
  thunk_FUN_01067f70(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x784));
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc) = 0;
  switch(*(undefined4 *)(*(int *)(param_1 + 0xc) + 8)) {
  case 1:
    break;
  case 2:
    break;
  case 3:
    break;
  case 4:
    break;
  case 5:
  }
  FUN_005b2d00(uVar3);
  iVar4 = FUN_005a9910("Message");
  FUN_0049a580();
  iVar5 = *(int *)(iVar4 + 0x108);
  if (iVar5 != 0) {
    *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
    *(undefined4 *)(iVar5 + 0x18) = 1;
    *(undefined4 *)(iVar5 + 0x1c) = 0;
    *(undefined4 *)(iVar5 + 0x20) = 0;
    *(undefined4 *)(iVar5 + 0x24) = 0x3fc00000;
  }
  *(undefined4 *)(iVar4 + 0x128) = 1;
  iVar5 = FUN_005a9910("Caller");
  FUN_0049a580();
  iVar5 = *(int *)(iVar5 + 0x108);
  if (iVar5 != 0) {
    *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
    *(undefined4 *)(iVar5 + 0x18) = 1;
    *(undefined4 *)(iVar5 + 0x1c) = 0;
    *(undefined4 *)(iVar5 + 0x20) = 0;
    *(undefined4 *)(iVar5 + 0x24) = 0x3fc00000;
  }
  if (**(int **)(param_1 + 0xc) == 0) {
    **(int **)(param_1 + 0xc) = 1;
    iVar5 = FUN_005a9910("Caller");
    FUN_005b2390();
    iVar5 = *(int *)(iVar5 + 0x108);
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
      *(undefined4 *)(iVar5 + 0x18) = 1;
      *(undefined4 *)(iVar5 + 0x1c) = 0;
      *(undefined4 *)(iVar5 + 0x20) = 0;
      *(undefined4 *)(iVar5 + 0x24) = 0x3fc00000;
    }
    iVar5 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar5 + 0xbc) == 0) {
      pcVar6 = "CMSMobilePhoneContacts";
      *(undefined4 *)(iVar5 + 0xbc) = 5;
      do {
        cVar1 = *pcVar6;
        pcVar6[iVar5 + -0x6f4b90] = cVar1;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
    }
    FUN_005a9aa0(param_2,&DAT_006f4c48,0);
  }
  else {
    piVar7 = *(int **)(param_2 + 0x5c);
    if (piVar7 != *(int **)(param_2 + 0x60)) {
      do {
        iVar5 = *piVar7;
        iVar4 = FUN_005ca650(iVar5 + 0x38,&DAT_006f4c48);
        if (iVar4 != 0) {
          *(undefined4 *)(iVar5 + 0x58) = 1;
        }
        piVar7 = piVar7 + 1;
      } while (piVar7 != *(int **)(param_2 + 0x60));
    }
  }
  piVar7 = *(int **)(param_2 + 0x5c);
  if (piVar7 != *(int **)(param_2 + 0x60)) {
    do {
      iVar5 = *piVar7;
      iVar4 = FUN_005cbe06(iVar5 + 0x38,"Reject");
      if (iVar4 == 0) {
        *(undefined4 *)(iVar5 + 0x58) = 1;
      }
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(param_2 + 0x60));
  }
  FUN_005a9a30(param_2,"Answer",0);
  if ((**(int **)(param_1 + 0xc) == 1) &&
     (piVar7 = *(int **)(param_2 + 0x5c), piVar7 != *(int **)(param_2 + 0x60))) {
    do {
      iVar5 = *piVar7;
      iVar4 = FUN_005cbe06(iVar5 + 0x38,"Answer");
      if (iVar4 == 0) {
        *(undefined4 *)(iVar5 + 0x58) = 1;
      }
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(param_2 + 0x60));
  }
  iVar5 = *(int *)(SUB_0075dc74 + 0x38);
  iVar4 = *(int *)(iVar5 + 8);
  fVar2 = *(float *)(*(int *)(SUB_0075dc74 + 100) + 0x54) * 0.25;
  if ((iVar4 != 0) && (*(int *)(iVar5 + 0xc) != 0)) {
    if (*(int *)(iVar4 + 0xac) != 0) {
      (**(code **)(**(int **)(iVar4 + 0xac) + 0x40))(*(int *)(iVar5 + 0xc),fVar2);
    }
    *(float *)(iVar5 + 0x14) = fVar2;
    *(float *)(iVar5 + 0x10) = fVar2;
  }
  _DAT_0075df58 = 0x41200000;
  DAT_0075df54 = 0;
  return 1;
}


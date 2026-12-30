// FUN_00566a90 at 00566a90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00566a90(void)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int local_8;
  undefined1 local_4 [4];
  
  switch(DAT_0075e48c) {
  default:
    goto switchD_00566aa6_caseD_1;
  case 2:
    local_8 = 0;
    iVar1 = FUN_0056e020(DAT_00719ba8,0,local_4,&local_8);
    if (iVar1 == -1) {
LAB_00566b29:
      DAT_0075e48c = 1;
      FUN_00566cd0();
switchD_00566aa6_caseD_1:
      return 3;
    }
    if (iVar1 == 1) {
      if (local_8 == 1) goto LAB_00566b29;
    }
    else if (iVar1 == 0) goto LAB_00566af4;
    DAT_0075e48c = 3;
    break;
  case 3:
    break;
  case 4:
    goto switchD_00566aa6_caseD_4;
  case 5:
    goto switchD_00566aa6_caseD_5;
  }
  iVar1 = FUN_0056e1c0();
  if (iVar1 == 0) {
LAB_00566af4:
    DVar2 = GetTickCount();
    if (DVar2 - _DAT_0075e494 <= DAT_00719bfc) {
      return 6;
    }
    DAT_0075e48c = 1;
    FUN_00566cd0();
    return 7;
  }
  iVar1 = recv(DAT_00719ba8,(char *)((int)DAT_0075e480 + DAT_0075e488),DAT_0075e484 - DAT_0075e488,0
              );
  puVar5 = DAT_0075e480;
  DAT_0075e484 = DAT_0075e484 - iVar1;
  DAT_0075e488 = DAT_0075e488 + iVar1;
  if (DAT_0075e488 < 0x26) {
    return 6;
  }
  *(undefined1 *)((int)DAT_0075e480 + DAT_0075e488) = 0;
  DAT_0075e48c = 4;
  PTR_DAT_00719bf8 = &DAT_00719bac;
  FUN_00567820();
  iVar1 = FUN_00567200(puVar5,DAT_0075e490);
  if (iVar1 == 0) {
    uVar3 = DAT_0075e484 + DAT_0075e488;
    puVar5 = DAT_0075e480;
    DAT_0075e484 = uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    DAT_0075e48c = 4;
    DAT_0075e488 = 0;
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar5 = 0;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
switchD_00566aa6_caseD_4:
    iVar1 = FUN_0056e1c0();
    if (iVar1 == 0) {
      DVar2 = GetTickCount();
      if (DVar2 - _DAT_0075e494 <= DAT_00719bfc) {
        return 6;
      }
      DAT_0075e48c = 1;
      FUN_00566cd0();
      return 7;
    }
    iVar1 = FUN_00567360();
    if (iVar1 == 0) {
      uVar3 = DAT_0075e484 + DAT_0075e488;
      DAT_0075e488 = 0;
      puVar5 = DAT_0075e480;
      DAT_0075e484 = uVar3;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)puVar5 = 0;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
      FUN_00567530();
      DAT_0075e48c = 5;
switchD_00566aa6_caseD_5:
      return 0;
    }
  }
  DAT_0075e48c = 1;
  FUN_00566cd0();
  return iVar1;
}


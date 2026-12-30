// FUN_004a3a30 at 004a3a30

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004a3a30(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  undefined4 local_48;
  char local_44 [32];
  char local_24 [32];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  bVar9 = param_1 < 0;
  if (bVar9) {
    param_1 = -param_1;
  }
  local_48 = (uint)bVar9;
  FUN_0059c000(&DAT_006ee9c4,param_1);
  pcVar2 = local_24;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = (int)pcVar2 - (int)(local_24 + 1);
  iVar4 = 0;
  if (0 < iVar3) {
    pcVar2 = local_44 + iVar3 + -1;
    do {
      *pcVar2 = local_24[iVar4];
      iVar4 = iVar4 + 1;
      pcVar2 = pcVar2 + -1;
    } while (iVar4 < iVar3);
  }
  local_44[iVar3] = '\0';
  iVar4 = 0;
  do {
    pcVar2 = local_44 + iVar4;
    local_24[iVar4] = *pcVar2;
    iVar4 = iVar4 + 1;
  } while (*pcVar2 != '\0');
  iVar4 = 0;
  iVar6 = 0;
  iVar8 = 0;
  if (0 < iVar3) {
    do {
      local_44[iVar6] = local_24[iVar4];
      iVar7 = iVar6;
      if ((iVar8 == 2) && (0 < param_1)) {
        iVar8 = -1;
        iVar7 = iVar6 + 1;
        iVar5 = (**(code **)(*(int *)*SUB_0075dc74 + 8))();
        if ((iVar5 == 3) || (iVar5 = (**(code **)(*(int *)*SUB_0075dc74 + 8))(), iVar5 == 1)) {
          local_44[iVar6 + 1] = '.';
        }
        else {
          local_44[iVar6 + 1] = ',';
        }
      }
      iVar4 = iVar4 + 1;
      iVar6 = iVar7 + 1;
      iVar8 = iVar8 + 1;
    } while (iVar4 < iVar3);
  }
  iVar3 = *(int *)*SUB_0075dc74;
  local_44[iVar6] = '\0';
  iVar3 = (**(code **)(iVar3 + 8))();
  if ((iVar3 == 3) || (iVar3 = (**(code **)(*(int *)*SUB_0075dc74 + 8))(), iVar3 == 1)) {
    bVar9 = local_44[iVar6 + -1] == '.';
  }
  else {
    bVar9 = local_44[iVar6 + -1] == ',';
  }
  if (bVar9) {
    local_44[iVar6 + -1] = '\0';
  }
  iVar3 = 0;
  do {
    pcVar2 = local_44 + iVar3;
    local_24[iVar3] = *pcVar2;
    iVar3 = iVar3 + 1;
  } while (*pcVar2 != '\0');
  pcVar2 = local_24;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = (int)pcVar2 - (int)(local_24 + 1);
  iVar4 = 0;
  if (0 < iVar3) {
    pcVar2 = local_44 + iVar3 + -1;
    do {
      *pcVar2 = local_24[iVar4];
      iVar4 = iVar4 + 1;
      pcVar2 = pcVar2 + -1;
    } while (iVar4 < iVar3);
  }
  pcVar2 = local_44;
  iVar3 = param_2 - (int)pcVar2;
  do {
    cVar1 = *pcVar2;
    pcVar2[iVar3] = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  if (local_48 != 0) {
    FUN_0059c000(&PTR_DAT_006f33fc,param_2);
    pcVar2 = local_24;
    param_2 = param_2 - (int)pcVar2;
    do {
      cVar1 = *pcVar2;
      pcVar2[param_2] = cVar1;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
  }
  return;
}


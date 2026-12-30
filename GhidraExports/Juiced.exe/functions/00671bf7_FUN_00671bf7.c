// FUN_00671bf7 at 00671bf7

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint __thiscall FUN_00671bf7(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  char *pcVar7;
  bool bVar8;
  bool bVar9;
  uint local_2c;
  char local_28 [31];
  undefined1 local_9;
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  lVar5 = 0;
  local_2c = 0;
  if ((*(uint *)(param_1 + 200) & 0xffff0000) == 0x46580000) {
    if (*(int *)(param_2 + 0x6c) == -1) {
      piVar3 = (int *)(param_1 + 0x1f8);
      *(int *)(param_2 + 0x6c) = *piVar3;
      *piVar3 = *piVar3 + 1;
    }
    return 0;
  }
  if (*(int *)(param_2 + 0x6c) != -1) {
    return 0;
  }
  _strncpy(local_28,*(char **)(*(int *)(param_2 + 0x68) + 0x18),0x20);
  local_9 = 0;
  pcVar7 = local_28;
  if (local_28[0] == '\0') {
LAB_00671c8f:
    if (*pcVar7 != '\0') {
      *pcVar7 = '\0';
      pcVar7 = pcVar7 + 1;
    }
  }
  else {
    do {
      iVar4 = _isalpha((int)*pcVar7);
      if (iVar4 == 0) break;
      pcVar7 = pcVar7 + 1;
    } while (*pcVar7 != '\0');
    if (*pcVar7 != '\0') {
      lVar5 = _atol(pcVar7);
      goto LAB_00671c8f;
    }
  }
  cVar2 = *pcVar7;
  if (cVar2 == '\0') {
LAB_00671cbd:
    uVar6 = lVar5 + (*(uint *)(param_2 + 0x70) >> 2);
  }
  else {
    do {
      iVar4 = _isdigit((int)cVar2);
      if (iVar4 == 0) break;
      pcVar7 = pcVar7 + 1;
      cVar2 = *pcVar7;
    } while (cVar2 != '\0');
    if (*pcVar7 == '\0') goto LAB_00671cbd;
    uVar6 = 0xffffffff;
  }
  uVar1 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(param_2 + 4) * 4) + 4);
  if (((uVar1 & 0x10) == 0) || ((uVar1 & 0x200) != 0)) {
    if ((uVar1 & 0x20) != 0) {
      iVar4 = FUN_005cbe06(local_28,"color");
      bVar9 = iVar4 != 0;
      bVar8 = bVar9 || uVar6 != 0;
      local_2c = (uint)!bVar9;
      if ((bVar9 || uVar6 != 0) && (*(int *)(param_2 + 0x10) == 0)) {
        pcVar7 = "invalid reference to output semantic \'%s%d\'";
        goto LAB_00671d78;
      }
      goto LAB_00671d8b;
    }
  }
  else {
    iVar4 = FUN_005cbe06(local_28,"position");
    if (iVar4 == 0) {
      local_2c = 2;
LAB_00671cf8:
      bVar8 = uVar6 != 0;
    }
    else {
      iVar4 = FUN_005cbe06(local_28,"psize");
      if (iVar4 == 0) {
        local_2c = 3;
        goto LAB_00671cf8;
      }
      local_2c = 0;
      bVar8 = true;
    }
    if ((bVar8) && (*(int *)(param_2 + 0x10) == 0)) {
      pcVar7 = "invalid reference to input semantic \'%s%d\'";
LAB_00671d78:
      FUN_0064fe96(param_1,*(undefined4 *)(param_2 + 0x68),0x1196,pcVar7,local_28,uVar6);
    }
LAB_00671d8b:
    if (local_2c != 0) goto LAB_00671d98;
  }
  bVar8 = true;
LAB_00671d98:
  if (0xffff < uVar6) {
    bVar8 = true;
  }
  *(uint *)(param_2 + 0x6c) = (uVar6 | 0xffffff00) << 8 | local_2c;
  return -(uint)bVar8 & 0x80004005;
}


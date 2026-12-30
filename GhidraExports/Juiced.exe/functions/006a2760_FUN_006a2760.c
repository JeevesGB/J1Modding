// FUN_006a2760 at 006a2760

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006a2760(int *param_1,int param_2,int param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  int aiStack_524 [257];
  int local_120;
  int *local_11c;
  int local_118;
  int local_114;
  int local_110;
  char local_10c [260];
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  local_11c = param_1;
  if ((param_3 < 0) || (3 < param_3)) {
    puVar10 = (undefined4 *)*param_1;
    puVar10[5] = 0x32;
    puVar10[6] = param_3;
    (*(code *)*puVar10)(param_1);
  }
  if (param_2 == 0) {
    local_114 = param_1[param_3 + 0x1a];
  }
  else {
    local_114 = param_1[param_3 + 0x16];
  }
  if (local_114 == 0) {
    puVar10 = (undefined4 *)*param_1;
    puVar10[5] = 0x32;
    puVar10[6] = param_3;
    (*(code *)*puVar10)(param_1);
  }
  if (*param_4 == 0) {
    iVar2 = (**(code **)param_1[1])(param_1,1,0x500);
    *param_4 = iVar2;
  }
  iVar2 = 0;
  local_120 = *param_4;
  local_118 = 0;
  local_110 = 1;
  do {
    iVar9 = local_110;
    bVar1 = *(byte *)(local_110 + local_114);
    uVar8 = (uint)bVar1;
    if (0x100 < (int)(uVar8 + iVar2)) {
      puVar10 = (undefined4 *)*local_11c;
      puVar10[5] = 8;
      (*(code *)*puVar10)(local_11c);
    }
    if (uVar8 != 0) {
      cVar5 = (char)iVar9;
      pcVar3 = local_10c + iVar2;
      for (uVar4 = (uint)(bVar1 >> 2); uVar4 != 0; uVar4 = uVar4 - 1) {
        *(uint *)pcVar3 = CONCAT22(CONCAT11(cVar5,cVar5),CONCAT11(cVar5,cVar5));
        pcVar3 = pcVar3 + 4;
      }
      for (uVar4 = uVar8 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar3 = cVar5;
        pcVar3 = pcVar3 + 1;
      }
      iVar2 = local_118 + uVar8;
      local_118 = iVar2;
      iVar9 = local_110;
    }
    local_110 = iVar9 + 1;
  } while (local_110 < 0x11);
  local_10c[iVar2] = '\0';
  local_110 = iVar2;
  iVar9 = 0;
  iVar2 = 0;
  iVar6 = (int)local_10c[0];
  if (local_10c[0] != '\0') {
    pcVar3 = local_10c;
    do {
      cVar5 = *pcVar3;
      while (cVar5 == iVar6) {
        cVar5 = local_10c[iVar2 + 1];
        aiStack_524[iVar2] = iVar9;
        iVar2 = iVar2 + 1;
        iVar9 = iVar9 + 1;
      }
      if (1 << ((byte)iVar6 & 0x1f) <= iVar9) {
        puVar10 = (undefined4 *)*local_11c;
        puVar10[5] = 8;
        (*(code *)*puVar10)(local_11c);
      }
      pcVar3 = local_10c + iVar2;
      iVar9 = iVar9 << 1;
      iVar6 = iVar6 + 1;
    } while (local_10c[iVar2] != '\0');
  }
  puVar7 = (undefined4 *)(local_120 + 0x400);
  puVar10 = puVar7;
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar10 = 0;
    puVar10 = puVar10 + 1;
  }
  local_118 = (-(uint)(param_2 != 0) & 0xffffff10) + 0xff;
  iVar2 = 0;
  if (0 < local_110) {
    do {
      uVar8 = (uint)*(byte *)(local_114 + 0x11 + iVar2);
      if ((local_118 < (int)uVar8) || (*(char *)((int)puVar7 + uVar8) != '\0')) {
        puVar10 = (undefined4 *)*local_11c;
        puVar10[5] = 8;
        (*(code *)*puVar10)(local_11c);
      }
      cVar5 = local_10c[iVar2];
      *(int *)(local_120 + uVar8 * 4) = aiStack_524[iVar2];
      *(char *)((int)puVar7 + uVar8) = cVar5;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_110);
  }
  return;
}


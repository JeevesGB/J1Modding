// FUN_0055e4a0 at 0055e4a0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0055e4a0(short *param_1,int *param_2,undefined4 param_3,undefined4 *param_4)

{
  byte bVar1;
  short sVar2;
  u_short uVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  byte *pbVar7;
  char *pcVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  bool bVar11;
  int local_158;
  u_short local_154 [2];
  int local_150;
  int local_14c;
  int local_148;
  undefined4 local_144;
  undefined4 local_140;
  byte local_124 [31];
  undefined1 local_105;
  char local_104 [256];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if ((param_1 != (short *)0x0) && (*param_1 != 0)) {
    local_124[0] = 0;
    pcVar8 = local_104;
    do {
      *pcVar8 = (char)*param_1;
      param_1 = param_1 + 1;
      pcVar8 = pcVar8 + 1;
    } while (*param_1 != 0);
    *pcVar8 = '\0';
    pcVar8 = _strtok(local_104,":");
    if (pcVar8 != (char *)0x0) {
      pbVar9 = local_124;
      if (*pcVar8 != '\0') {
        iVar4 = (int)pcVar8 - (int)pbVar9;
        iVar5 = 0x20;
        do {
          if (iVar5 == 0) break;
          *pbVar9 = pbVar9[iVar4];
          pbVar9 = pbVar9 + 1;
          iVar5 = iVar5 + -1;
        } while (pbVar9[iVar4] != 0);
      }
      *pbVar9 = 0;
      local_105 = 0;
    }
    pcVar8 = _strtok((char *)0x0,"?");
    if ((pcVar8 != (char *)0x0) &&
       (iVar5 = _sscanf(pcVar8,"//%d.%d.%d.%d:%d/",&local_158,&local_148,&local_150,&local_14c,
                        local_154), iVar5 == 5)) {
      local_140 = 0;
      local_144 = 2;
      uVar3 = htons(local_154[0]);
      local_144 = CONCAT22(uVar3,(undefined2)local_144);
      iVar5 = FUN_00597680();
      *param_2 = iVar5;
      iVar5 = DAT_0079d29c + iVar5 * 0x18;
      *(undefined4 *)(iVar5 + 4) = local_144;
      *(int *)(iVar5 + 8) =
           ((local_14c * 0x100 + local_150) * 0x100 + local_148) * 0x100 + local_158;
      *(undefined4 *)(iVar5 + 0xc) = 0;
      *(undefined4 *)(iVar5 + 0x10) = 0;
      *(undefined4 *)(iVar5 + 0x14) = 1;
    }
    pcVar8 = _strtok((char *)0x0,"?");
    while (pcVar8 != (char *)0x0) {
      iVar5 = __strnicmp(pcVar8,"session=",8);
      if (iVar5 == 0) {
        _sscanf(pcVar8,"session=%d",param_3);
      }
      pcVar8 = _strtok((char *)0x0,"?");
    }
    psVar6 = (short *)&DAT_0075e1d0;
    puVar10 = &local_144;
    sVar2 = _DAT_0075e1d0;
    while (sVar2 != 0) {
      *(char *)puVar10 = (char)*psVar6;
      psVar6 = psVar6 + 1;
      puVar10 = (undefined4 *)((int)puVar10 + 1);
      sVar2 = *psVar6;
    }
    *(undefined1 *)puVar10 = 0;
    pbVar9 = (byte *)&local_144;
    pbVar7 = local_124;
    do {
      bVar1 = *pbVar7;
      bVar11 = bVar1 < *pbVar9;
      if (bVar1 != *pbVar9) {
LAB_0055e694:
        iVar5 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
        goto LAB_0055e699;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar7[1];
      bVar11 = bVar1 < pbVar9[1];
      if (bVar1 != pbVar9[1]) goto LAB_0055e694;
      pbVar7 = pbVar7 + 2;
      pbVar9 = pbVar9 + 2;
    } while (bVar1 != 0);
    iVar5 = 0;
LAB_0055e699:
    if (iVar5 == 0) {
      *param_4 = 1;
    }
  }
  return;
}


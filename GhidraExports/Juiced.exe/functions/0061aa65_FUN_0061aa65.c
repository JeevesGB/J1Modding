// FUN_0061aa65 at 0061aa65

uint __thiscall FUN_0061aa65(int param_1,uint param_2,char *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_c;
  
LAB_0061abd6:
  if (param_2 != 0) {
    uVar4 = FUN_0061af2a(param_2,param_4 + 1);
    uVar7 = 0;
    if (uVar4 != 0) {
      if (param_3 != (char *)0x0) {
        iVar2 = *(int *)(*(int *)(uVar4 + 4) + 0x40) + *(int *)(uVar4 + 0x18) +
                *(int *)(param_1 + 0x344);
        if (((*(int *)(iVar2 + 4) == 5) &&
            ((*(int *)(uVar4 + 0x10) != -1 || (*(int *)(iVar2 + 0x10) == 0)))) &&
           ((uVar3 = *(uint *)(iVar2 + 0x14), *(int *)(uVar4 + 8) != 0 ||
            (iVar2 = FUN_0061a986(uVar4,uVar3), -1 < iVar2)))) {
          local_c = 0;
          do {
            if (uVar3 <= uVar7) break;
            iVar2 = *(int *)(uVar4 + 8) + local_c;
            iVar8 = *(int *)(*(int *)(iVar2 + 4) + 0x40) + *(int *)(iVar2 + 0x18) +
                    *(int *)(param_1 + 0x344);
            iVar2 = *(int *)(iVar8 + 8);
            if (*(int *)(iVar2 + *(int *)(param_1 + 0x344)) == 0) {
              pcVar5 = (char *)0x0;
            }
            else {
              pcVar5 = (char *)(iVar2 + 4 + *(int *)(param_1 + 0x344));
            }
            cVar1 = *param_3;
            pcVar6 = param_3;
            while ((cVar1 == *pcVar5 && (cVar1 != '\0'))) {
              pcVar6 = pcVar6 + 1;
              pcVar5 = pcVar5 + 1;
              cVar1 = *pcVar6;
            }
            cVar1 = *pcVar6;
            if (cVar1 == *pcVar5) {
              uVar4 = uVar7 * 0x20 + *(int *)(uVar4 + 8);
              goto LAB_0061abf6;
            }
            if (*pcVar5 == '\0') {
              if (cVar1 == '.') {
                param_3 = pcVar6 + 1;
                param_2 = ~(uVar7 * 0x20 + *(int *)(uVar4 + 8));
                goto LAB_0061abd6;
              }
              if (cVar1 == '@') {
                uVar4 = FUN_00619238(~(uVar7 * 0x20 + *(int *)(uVar4 + 8)),pcVar6 + 1,param_4);
                return uVar4;
              }
              if (cVar1 == '[') goto LAB_0061ab65;
            }
            uVar7 = uVar7 + 1;
            local_c = local_c + 0x20;
          } while( true );
        }
        goto LAB_0061ab7c;
      }
      goto LAB_0061abf6;
    }
    goto LAB_0061ab7c;
  }
  if ((param_3 == (char *)0x0) || (uVar4 = FUN_0061af2a(param_3,param_4 + 1), uVar4 == 0)) {
LAB_0061ab7c:
    uVar4 = 0;
  }
  else {
LAB_0061abf6:
    uVar4 = ~uVar4;
  }
  return uVar4;
LAB_0061ab65:
  pcVar6 = pcVar6 + 1;
  if (((*pcVar6 < '0') || ('9' < *pcVar6)) ||
     (uVar3 = _atol(pcVar6), *(uint *)(iVar8 + 0x10) <= uVar3)) goto LAB_0061ab7c;
  for (; ('/' < *pcVar6 && (*pcVar6 < ':')); pcVar6 = pcVar6 + 1) {
  }
  if (*pcVar6 != ']') goto LAB_0061ab7c;
  param_2 = FUN_00619084(~(uVar7 * 0x20 + *(int *)(uVar4 + 8)),uVar3,param_4);
  if (param_2 == 0) goto LAB_0061ab7c;
  if (pcVar6[1] == '\0') {
    return param_2;
  }
  if (pcVar6[1] != '.') goto LAB_0061ab7c;
  param_3 = pcVar6 + 2;
  goto LAB_0061abd6;
}


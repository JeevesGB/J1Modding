// FUN_00639487 at 00639487

uint __thiscall FUN_00639487(int param_1,uint param_2,char *param_3,int param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  
LAB_00639605:
  if (param_2 != 0) {
    uVar10 = 0;
    uVar5 = FUN_0063a839(param_2,param_4 + 1,0);
    if (uVar5 != 0) {
      if (param_3 != (char *)0x0) {
        iVar3 = *(int *)(uVar5 + 4);
        if (((*(int *)(iVar3 + 4) == 5) &&
            ((*(int *)(uVar5 + 8) != -1 || (*(int *)(iVar3 + 0x10) == 0)))) &&
           ((uVar4 = *(uint *)(iVar3 + 0x14), *(int *)(uVar5 + 0x20) != 0 ||
            (iVar3 = FUN_00630812(uVar5,uVar4), -1 < iVar3)))) {
          param_2 = 0;
          do {
            if (uVar4 <= uVar10) break;
            iVar3 = *(int *)(*(int *)(uVar5 + 0x20) + 4 + param_2);
            iVar8 = *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + *(int *)(uVar5 + 0x14) * 4) + 0x40)
            ;
            if (iVar8 == 0) {
              iVar6 = *(int *)(param_1 + 0x20);
            }
            else {
              iVar6 = *(int *)(*(int *)(param_1 + 0x38) + 0x10);
            }
            iVar1 = *(int *)(iVar3 + 8);
            if (*(int *)(iVar1 + iVar6) == 0) {
              pcVar7 = (char *)0x0;
            }
            else {
              if (iVar8 == 0) {
                iVar8 = *(int *)(param_1 + 0x20);
              }
              else {
                iVar8 = *(int *)(*(int *)(param_1 + 0x38) + 0x10);
              }
              pcVar7 = (char *)(iVar1 + 4 + iVar8);
            }
            cVar2 = *param_3;
            pcVar9 = param_3;
            while ((cVar2 == *pcVar7 && (cVar2 != '\0'))) {
              pcVar9 = pcVar9 + 1;
              pcVar7 = pcVar7 + 1;
              cVar2 = *pcVar9;
            }
            cVar2 = *pcVar9;
            if (cVar2 == *pcVar7) {
              uVar5 = *(int *)(uVar5 + 0x20) + uVar10 * 0x28;
              goto LAB_00639626;
            }
            if (*pcVar7 == '\0') {
              if (cVar2 == '.') {
                param_2 = ~(*(int *)(uVar5 + 0x20) + uVar10 * 0x28);
                goto LAB_006395fe;
              }
              if (cVar2 == '@') {
                uVar5 = FUN_00634615(~(*(int *)(uVar5 + 0x20) + uVar10 * 0x28),pcVar9 + 1,param_4);
                return uVar5;
              }
              if (cVar2 == '[') goto LAB_00639594;
            }
            uVar10 = uVar10 + 1;
            param_2 = param_2 + 0x28;
          } while( true );
        }
        goto LAB_006395ae;
      }
      goto LAB_00639626;
    }
    goto LAB_006395ae;
  }
  if ((param_3 == (char *)0x0) || (uVar5 = FUN_0063a839(param_3,param_4 + 1,0), uVar5 == 0)) {
LAB_006395ae:
    uVar5 = 0;
  }
  else {
LAB_00639626:
    uVar5 = ~uVar5;
  }
  return uVar5;
LAB_00639594:
  pcVar9 = pcVar9 + 1;
  if (((*pcVar9 < '0') || ('9' < *pcVar9)) ||
     (uVar4 = _atol(pcVar9), *(uint *)(iVar3 + 0x10) <= uVar4)) goto LAB_006395ae;
  for (; ('/' < *pcVar9 && (*pcVar9 < ':')); pcVar9 = pcVar9 + 1) {
  }
  if (*pcVar9 != ']') goto LAB_006395ae;
  pcVar9 = pcVar9 + 1;
  param_2 = FUN_0062ac8a(~(*(int *)(uVar5 + 0x20) + uVar10 * 0x28),uVar4,param_4);
  if (param_2 == 0) goto LAB_006395ae;
  if (*pcVar9 == '\0') {
    return param_2;
  }
  if (*pcVar9 != '.') goto LAB_006395ae;
LAB_006395fe:
  param_3 = pcVar9 + 1;
  goto LAB_00639605;
}


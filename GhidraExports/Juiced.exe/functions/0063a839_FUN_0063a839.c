// FUN_0063a839 at 0063a839

uint __thiscall FUN_0063a839(int param_1,char *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  uint local_c;
  
  if ((char *)((uint)param_2 & 0xffff) != param_2) {
    if (0 < (int)param_2) {
      local_c = 0;
      if (*(int *)(param_1 + 0x98) == 0) {
        return 0;
      }
      uVar3 = *(uint *)(param_1 + 0x9c);
      do {
        iVar8 = *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + *(int *)(uVar3 + 0x14) * 4) + 0x40);
        iVar1 = *(int *)(uVar3 + 4);
        if (iVar8 == 0) {
          iVar7 = *(int *)(param_1 + 0x20);
        }
        else {
          iVar7 = *(int *)(*(int *)(param_1 + 0x38) + 0x10);
        }
        iVar2 = *(int *)(iVar1 + 8);
        pcVar9 = param_2;
        cVar6 = *param_2;
        if (*(int *)(iVar2 + iVar7) == 0) {
          pcVar4 = (char *)0x0;
        }
        else {
          if (iVar8 == 0) {
            iVar8 = *(int *)(param_1 + 0x20);
          }
          else {
            iVar8 = *(int *)(*(int *)(param_1 + 0x38) + 0x10);
          }
          pcVar4 = (char *)(iVar2 + 4 + iVar8);
        }
        while ((cVar6 == *pcVar4 && (cVar6 != '\0'))) {
          pcVar9 = pcVar9 + 1;
          pcVar4 = pcVar4 + 1;
          cVar6 = *pcVar9;
        }
        cVar6 = *pcVar9;
        if (cVar6 == *pcVar4) {
          return uVar3;
        }
        if (*pcVar4 == '\0') {
          if (cVar6 == '.') {
            pcVar9 = pcVar9 + 1;
            uVar3 = ~uVar3;
            goto LAB_0063a9b4;
          }
          if (cVar6 == '@') {
            *(uint *)(param_1 + 0x118) =
                 *(uint *)(param_1 + 0x118) ^ (param_4 * 2 ^ *(uint *)(param_1 + 0x118)) & 2;
            uVar3 = FUN_00634615(~uVar3,pcVar9 + 1,param_3);
            *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) & 0xfffffffd;
            goto LAB_0063a9bb;
          }
          if (cVar6 == '[') {
            pcVar9 = pcVar9 + 1;
            if (*pcVar9 < '0') {
              return 0;
            }
            if ('9' < *pcVar9) {
              return 0;
            }
            uVar5 = _atol(pcVar9);
            if (*(uint *)(iVar1 + 0x10) <= uVar5) {
              return 0;
            }
            for (; ('/' < *pcVar9 && (*pcVar9 < ':')); pcVar9 = pcVar9 + 1) {
            }
            if (*pcVar9 == ']') {
              uVar3 = FUN_0062ac8a(~uVar3,uVar5,param_3);
              if (uVar3 != 0) {
                if (pcVar9[1] == '\0') {
LAB_0063a9c3:
                  return ~uVar3;
                }
                if (pcVar9[1] == '.') {
                  pcVar9 = pcVar9 + 2;
LAB_0063a9b4:
                  uVar3 = FUN_00639487(uVar3,pcVar9,param_3);
LAB_0063a9bb:
                  if (uVar3 != 0) goto LAB_0063a9c3;
                }
              }
            }
            return 0;
          }
        }
        local_c = local_c + 1;
        uVar3 = uVar3 + 0x50;
        if (*(uint *)(param_1 + 0x98) <= local_c) {
          return 0;
        }
      } while( true );
    }
    uVar3 = ~(uint)param_2;
    if ((*(int *)(uVar3 + 0x10) == 3) && (*(uint *)(uVar3 + 0x14) < *(uint *)(param_1 + 0xa8))) {
      return uVar3;
    }
  }
  return 0;
}


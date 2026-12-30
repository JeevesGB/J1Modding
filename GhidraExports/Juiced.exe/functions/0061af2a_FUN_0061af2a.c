// FUN_0061af2a at 0061af2a

uint __thiscall FUN_0061af2a(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  char *pcVar7;
  
  if ((char *)((uint)param_2 & 0xffff) == param_2) {
    return 0;
  }
  if ((char *)((uint)param_2 & 0x7fffffff) != param_2) {
    return ~-(uint)(*(int *)~(uint)param_2 != 3) & ~(uint)param_2;
  }
  uVar4 = *(uint *)(param_1 + 0x34c);
  if (uVar4 != 0) {
    do {
      iVar6 = *(int *)(*(int *)(uVar4 + 4) + 0x40) + *(int *)(uVar4 + 0x18) +
              *(int *)(param_1 + 0x344);
      iVar1 = *(int *)(iVar6 + 8);
      pcVar7 = param_2;
      cVar5 = *param_2;
      if (*(int *)(iVar1 + *(int *)(param_1 + 0x344)) == 0) {
        pcVar2 = (char *)0x0;
      }
      else {
        pcVar2 = (char *)(iVar1 + 4 + *(int *)(param_1 + 0x344));
      }
      while ((cVar5 == *pcVar2 && (cVar5 != '\0'))) {
        pcVar7 = pcVar7 + 1;
        pcVar2 = pcVar2 + 1;
        cVar5 = *pcVar7;
      }
      cVar5 = *pcVar7;
      if (cVar5 == *pcVar2) {
        return uVar4;
      }
      if (*pcVar2 == '\0') {
        if (cVar5 == '.') {
          pcVar7 = pcVar7 + 1;
          uVar4 = ~uVar4;
          goto LAB_0061b05b;
        }
        if (cVar5 == '@') {
          uVar4 = FUN_00619238(~uVar4,pcVar7 + 1,param_3);
          goto LAB_0061b063;
        }
        if (cVar5 == '[') {
          pcVar7 = pcVar7 + 1;
          if (*pcVar7 < '0') {
            return 0;
          }
          if ('9' < *pcVar7) {
            return 0;
          }
          uVar3 = _atol(pcVar7);
          if (*(uint *)(iVar6 + 0x10) <= uVar3) {
            return 0;
          }
          for (; ('/' < *pcVar7 && (*pcVar7 < ':')); pcVar7 = pcVar7 + 1) {
          }
          if (*pcVar7 != ']') {
            return 0;
          }
          uVar4 = FUN_00619084(~uVar4,uVar3,param_3);
          if (uVar4 == 0) {
            return 0;
          }
          if (pcVar7[1] != '\0') {
            if (pcVar7[1] != '.') {
              return 0;
            }
            pcVar7 = pcVar7 + 2;
LAB_0061b05b:
            uVar4 = FUN_0061aa65(uVar4,pcVar7,param_3);
LAB_0061b063:
            if (uVar4 == 0) {
              return 0;
            }
          }
          return ~uVar4;
        }
      }
      uVar4 = *(uint *)(uVar4 + 0x34);
    } while (uVar4 != 0);
  }
  return 0;
}


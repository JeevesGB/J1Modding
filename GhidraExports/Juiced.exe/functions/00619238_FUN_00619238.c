// FUN_00619238 at 00619238

uint __thiscall FUN_00619238(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  
  if (param_3 == (char *)0x0) {
    return 0;
  }
  if (*param_3 == '\0') {
    return 0;
  }
  iVar2 = FUN_0061828a(param_2);
  if (iVar2 == 0) {
    iVar2 = FUN_006183a1(param_2);
    if (iVar2 == 0) {
      iVar2 = FUN_00618422(param_2);
      if (iVar2 == 0) {
        return 0;
      }
      uVar4 = *(uint *)(iVar2 + 0x28);
      goto LAB_0061928d;
    }
  }
  else {
    iVar2 = *(int *)(iVar2 + 4);
  }
  uVar4 = *(uint *)(iVar2 + 0x30);
LAB_0061928d:
  if (uVar4 != 0) {
    do {
      iVar6 = *(int *)(*(int *)(uVar4 + 4) + 0x40) + *(int *)(uVar4 + 0x18) +
              *(int *)(param_1 + 0x344);
      iVar2 = *(int *)(iVar6 + 8);
      if (*(int *)(iVar2 + *(int *)(param_1 + 0x344)) == 0) {
        pcVar5 = (char *)0x0;
      }
      else {
        pcVar5 = (char *)(iVar2 + 4 + *(int *)(param_1 + 0x344));
      }
      cVar1 = *param_3;
      pcVar7 = param_3;
      while ((cVar1 == *pcVar5 && (cVar1 != '\0'))) {
        pcVar7 = pcVar7 + 1;
        pcVar5 = pcVar5 + 1;
        cVar1 = *pcVar7;
      }
      cVar1 = *pcVar7;
      if (cVar1 == *pcVar5) {
        return ~uVar4;
      }
      if (*pcVar5 == '\0') {
        if (cVar1 == '.') {
          pcVar7 = pcVar7 + 1;
          uVar4 = ~uVar4;
          goto LAB_00619353;
        }
        if (cVar1 == '[') {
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
          uVar4 = FUN_00619084(~uVar4,uVar3,param_4);
          if (uVar4 == 0) {
            return 0;
          }
          if (pcVar7[1] == '\0') {
            return uVar4;
          }
          if (pcVar7[1] != '.') {
            return 0;
          }
          pcVar7 = pcVar7 + 2;
LAB_00619353:
          uVar4 = FUN_0061aa65(uVar4,pcVar7,param_4);
          return uVar4;
        }
      }
      uVar4 = *(uint *)(uVar4 + 0x34);
    } while (uVar4 != 0);
  }
  return 0;
}


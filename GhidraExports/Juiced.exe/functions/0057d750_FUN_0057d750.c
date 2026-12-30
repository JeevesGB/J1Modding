// FUN_0057d750 at 0057d750

undefined4 __thiscall FUN_0057d750(char *param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int in_EAX;
  int iVar5;
  u_long uVar6;
  char *pcVar7;
  int iVar8;
  int local_10;
  
  if (in_EAX < 2) {
    return 4;
  }
  cVar1 = *param_1;
  bVar2 = param_1[1];
  param_1 = param_1 + 2;
  iVar8 = in_EAX + -2;
  local_10 = 0;
  if (bVar2 != 0) {
    do {
      iVar5 = 0;
      if (iVar8 < 1) {
        return 4;
      }
      while (param_1[iVar5] != '\0') {
        iVar5 = iVar5 + 1;
        if (iVar8 <= iVar5) {
          return 4;
        }
      }
      iVar5 = iVar5 + 1;
      if (iVar5 == -1) {
        return 4;
      }
      pcVar7 = param_1 + iVar5;
      if (iVar8 - iVar5 < 0xb) {
        return 4;
      }
      uVar3 = *(undefined2 *)(pcVar7 + 4);
      uVar4 = *(undefined4 *)pcVar7;
      uVar6 = ntohl(*(u_long *)(pcVar7 + 6));
      iVar8 = (iVar8 - iVar5) + -10;
      pcVar7 = pcVar7 + 10;
      iVar5 = 0;
      if (iVar8 < 1) {
        return 4;
      }
      while (pcVar7[iVar5] != '\0') {
        iVar5 = iVar5 + 1;
        if (iVar8 <= iVar5) {
          return 4;
        }
      }
      iVar5 = iVar5 + 1;
      if (iVar5 == -1) {
        return 4;
      }
      (**(code **)(param_2 + 0x488))
                (param_2,param_1,uVar4,uVar3,uVar6,pcVar7,*(undefined4 *)(param_2 + 0x48c));
      local_10 = local_10 + 1;
      param_1 = pcVar7 + iVar5;
      iVar8 = iVar8 - iVar5;
    } while (local_10 < (int)(uint)bVar2);
  }
  if (cVar1 != '\0') {
    (**(code **)(param_2 + 0x488))(param_2,0,0,0,0,0,*(undefined4 *)(param_2 + 0x48c));
  }
  return 0;
}


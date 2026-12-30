// thunk_FUN_0106af90 at 004d8760

void thunk_FUN_0106af90(int param_1)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  
  iVar4 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4);
  iVar2 = FUN_004a6420();
  iVar2 = iVar2 + 0x1c + *(char *)(iVar2 + 0x55) * 0x38;
  *(undefined4 *)(iVar4 + 0x60c) = 0;
  if (*(int *)(in_EAX + 0x44) != (int)*(char *)(iVar2 + 0x17)) {
    FUN_005a86c0(&DAT_006eeb78,0x3f800000);
    return;
  }
  iVar6 = *(int *)(in_EAX + 0x38);
  if (iVar6 != -1) {
    *(int *)(iVar4 + 0x600) = iVar6;
    *(int *)(iVar4 + 0x60c) = *(int *)(iVar4 + 0x60c) + 1;
  }
  uVar5 = (uint)(iVar6 != -1);
  if (*(int *)(in_EAX + 0x3c) != -1) {
    *(int *)(iVar4 + 0x600 + uVar5 * 4) = *(int *)(in_EAX + 0x3c);
    *(int *)(iVar4 + 0x60c) = *(int *)(iVar4 + 0x60c) + 1;
    uVar5 = uVar5 + 1;
  }
  if (*(int *)(in_EAX + 0x40) != -1) {
    *(int *)(iVar4 + 0x600 + uVar5 * 4) = *(int *)(in_EAX + 0x40);
    *(int *)(iVar4 + 0x60c) = *(int *)(iVar4 + 0x60c) + 1;
  }
  if (*(char *)(iVar2 + 0xd) != '\0') goto LAB_0106b077;
  iVar6 = *(int *)(iVar2 + 4);
  if ((iVar6 == 2) || (iVar6 == 0)) {
LAB_0106b05b:
    iVar4 = 1;
    do {
      if (*(char *)(iVar4 + 0xd + iVar2) != '\0') {
        *(undefined1 *)(iVar2 + 0xd + iVar4) = 0;
        break;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 9);
  }
  else {
    cVar1 = *(char *)(iVar2 + 0x16);
    if (iVar6 == 5) {
      iVar6 = (int)*(char *)(iVar2 + 0x17) * (int)cVar1;
      bVar7 = SBORROW4(iVar6,4);
      iVar6 = iVar6 + -4;
    }
    else {
      iVar6 = (int)*(char *)(iVar2 + 0x17) * (int)cVar1;
      bVar7 = SBORROW4(iVar6,6);
      iVar6 = iVar6 + -6;
    }
    if (bVar7 == iVar6 < 0) goto LAB_0106b05b;
    *(char *)(iVar2 + 0x16) = cVar1 + '\x01';
    *(char *)(iVar2 + 0x18) = *(char *)(iVar2 + 0x18) + *(char *)(iVar4 + 0x60c);
  }
  *(undefined1 *)(iVar2 + 0xd) = 1;
LAB_0106b077:
  if (*(char *)(iVar2 + 0x18) == '\x01') {
    LOCK();
    UNLOCK();
    return;
  }
  iVar2 = *(int *)(param_1 + 0x40);
  if (*(int *)(iVar2 + 0xbc) != 0) {
    return;
  }
  pcVar3 = "CMSGridWalk";
  *(undefined4 *)(iVar2 + 0xbc) = 1;
  do {
    cVar1 = *pcVar3;
    pcVar3[iVar2 + -0x6eea40] = cVar1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  return;
}


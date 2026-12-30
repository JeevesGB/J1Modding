// FUN_004f9810 at 004f9810

void FUN_004f9810(char *param_1,int param_2)

{
  byte *pbVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *unaff_ESI;
  
  if (param_2 != 0) {
    unaff_ESI[1] = &DAT_006f5d2c;
    unaff_ESI[6] = &PTR_FUN_006ee1bc;
    unaff_ESI[7] = 1;
  }
  *unaff_ESI = &PTR_LAB_006f5cc8;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = &PTR_LAB_006f5cc4;
  *unaff_ESI = &PTR_LAB_006f5cf0;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = &PTR_LAB_006f5cec;
  unaff_ESI[3] = 0;
  unaff_ESI[4] = 0;
  unaff_ESI[2] = 0;
  *unaff_ESI = &PTR_LAB_006f5d38;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = &PTR_LAB_006f5d34;
  unaff_ESI[5] = 0;
  pcVar3 = param_1;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  iVar4 = (int)pcVar3 - (int)(param_1 + 1);
  if (iVar4 != 0) {
    if (param_1[iVar4 + -1] == '\\') {
      iVar4 = iVar4 + -1;
    }
    if (param_1[iVar4 + -1] == '/') {
      iVar4 = iVar4 + -1;
    }
    if (iVar4 != 0) {
      uVar5 = FUN_0059af90();
      pcVar3 = (char *)FUN_0059ad80(iVar4 + 1U,8,uVar5);
      unaff_ESI[5] = pcVar3;
      if (pcVar3 == (char *)0x0) {
        pbVar1 = (byte *)(*(int *)(unaff_ESI[1] + 4) + 0xb + (int)unaff_ESI);
        *pbVar1 = *pbVar1 | 0x40;
        return;
      }
      _strncpy(pcVar3,param_1,iVar4 + 1U);
    }
  }
  return;
}


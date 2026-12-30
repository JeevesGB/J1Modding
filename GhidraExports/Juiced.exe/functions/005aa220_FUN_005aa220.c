// FUN_005aa220 at 005aa220

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005aa220(void)

{
  char *pcVar1;
  char cVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  char *pcVar6;
  int unaff_EBX;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  if (DAT_0075e818 != 0) {
    FUN_005aa1c0();
  }
  iVar5 = *(int *)(unaff_EBX + 0x30);
  pcVar1 = (char *)(unaff_EBX + 0xc0);
  fVar3 = *(float *)(iVar5 + 0x44) * *(float *)(iVar5 + 0x54) + *(float *)(unaff_EBX + 0xa4);
  local_8 = fVar3 * *(float *)(iVar5 + 0x4c) * *(float *)(iVar5 + 0x54);
  fVar4 = *(float *)(iVar5 + 0x48) * *(float *)(iVar5 + 0x58) + *(float *)(unaff_EBX + 0xa8);
  local_4 = fVar4 * *(float *)(iVar5 + 0x58) * *(float *)(iVar5 + 0x50);
  local_10 = (fVar3 + *(float *)(unaff_EBX + 0x94)) * *(float *)(iVar5 + 0x4c) *
             *(float *)(iVar5 + 0x54);
  local_c = (fVar4 + *(float *)(unaff_EBX + 0x98)) * *(float *)(iVar5 + 0x58) *
            *(float *)(iVar5 + 0x50);
  iVar5 = FUN_005cbe06(pcVar1,"(null)");
  if (iVar5 == 0) {
LAB_005aa2dd:
    if (DAT_0075e818 == 0) goto LAB_005aa312;
  }
  else {
    FUN_0055a280(pcVar1,*(int *)(unaff_EBX + 0x100) == 0,&local_8,&local_10);
    if (DAT_0075e818 == 0) {
      FUN_005aa1c0();
      goto LAB_005aa2dd;
    }
  }
  *(uint *)(DAT_0075e818 + 0x20) = (uint)(*(int *)(unaff_EBX + 0x100) == 0);
  pcVar6 = pcVar1;
  do {
    cVar2 = *pcVar6;
    pcVar6[(int)&DAT_0075cbb8 - (int)pcVar1] = cVar2;
    pcVar6 = pcVar6 + 1;
    _DAT_0075e814 = unaff_EBX;
  } while (cVar2 != '\0');
LAB_005aa312:
  iVar5 = FUN_005cbe06("frontend",pcVar1);
  if (iVar5 == 0) {
    *(undefined4 *)(unaff_EBX + 0x104) = 1;
  }
  return;
}


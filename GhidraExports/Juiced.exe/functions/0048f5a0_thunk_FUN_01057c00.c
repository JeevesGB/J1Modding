// thunk_FUN_01057c00 at 0048f5a0

void thunk_FUN_01057c00(void)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  int unaff_EBX;
  char *unaff_EDI;
  byte bVar5;
  byte bVar6;
  byte in_AF;
  byte bVar7;
  byte bVar8;
  byte in_TF;
  byte in_IF;
  byte bVar9;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (*(int *)(unaff_EBX + 0x14) != 0) {
    FUN_0059ade0();
  }
  if (unaff_EDI != (char *)0x0) {
    pcVar4 = unaff_EDI + 1;
    pcVar2 = unaff_EDI;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    bVar5 = pcVar2 < pcVar4;
    bVar9 = SBORROW4((int)pcVar2,(int)pcVar4);
    uVar3 = (int)pcVar2 - (int)pcVar4;
    bVar8 = (int)uVar3 < 0;
    bVar7 = uVar3 == 0;
    bVar6 = (POPCOUNT(uVar3 & 0xff) & 1U) == 0;
    uStack_8 = 0x1057c28;
    uStack_c = FUN_0059af90();
    uStack_10 = (uint)(in_NT & 1) * 0x4000 | (uint)(bVar9 & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
                (uint)(in_TF & 1) * 0x100 | (uint)(bVar8 & 1) * 0x80 | (uint)(bVar7 & 1) * 0x40 |
                (uint)(in_AF & 1) * 0x10 | (uint)(bVar6 & 1) * 4 | (uint)(bVar5 & 1) |
                (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
    uStack_8 = uStack_c;
    uStack_c = FUN_007af270(&DAT_0105623c,&uStack_10);
    LOCK();
    UNLOCK();
    uStack_10 = uVar3 + 1;
    pcVar4 = (char *)FUN_0059ad80();
    *(char **)(unaff_EBX + 0x14) = pcVar4;
    do {
      cVar1 = *unaff_EDI;
      *pcVar4 = cVar1;
      unaff_EDI = unaff_EDI + 1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
  }
  return;
}


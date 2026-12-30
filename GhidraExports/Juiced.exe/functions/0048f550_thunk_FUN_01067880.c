// thunk_FUN_01067880 at 0048f550

void thunk_FUN_01067880(void)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  int unaff_EBX;
  char *unaff_EDI;
  byte bVar4;
  byte bVar5;
  byte in_AF;
  byte bVar6;
  byte bVar7;
  byte in_TF;
  byte in_IF;
  byte bVar8;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (*(int *)(unaff_EBX + 0x10) != 0) {
    FUN_0059ade0();
  }
  if (unaff_EDI != (char *)0x0) {
    pcVar1 = unaff_EDI + 1;
    do {
      cVar2 = *unaff_EDI;
      unaff_EDI = unaff_EDI + 1;
    } while (cVar2 != '\0');
    bVar4 = unaff_EDI < pcVar1;
    bVar8 = SBORROW4((int)unaff_EDI,(int)pcVar1);
    uVar3 = (int)unaff_EDI - (int)pcVar1;
    bVar7 = (int)uVar3 < 0;
    bVar6 = uVar3 == 0;
    bVar5 = (POPCOUNT(uVar3 & 0xff) & 1U) == 0;
    uStack_8 = 0x10678ac;
    uStack_c = FUN_0059af90();
    uStack_10 = (uint)(in_NT & 1) * 0x4000 | (uint)(bVar8 & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
                (uint)(in_TF & 1) * 0x100 | (uint)(bVar7 & 1) * 0x80 | (uint)(bVar6 & 1) * 0x40 |
                (uint)(in_AF & 1) * 0x10 | (uint)(bVar5 & 1) * 4 | (uint)(bVar4 & 1) |
                (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
    uStack_14 = 0x10a92810;
    uStack_18 = 0x231345e5;
    uStack_1c = 0x6cda68a1;
    uStack_20 = 0x61fa4783;
    uStack_8 = uStack_c;
    FUN_007af270(&DAT_010564f4,&uStack_20);
    return;
  }
  return;
}


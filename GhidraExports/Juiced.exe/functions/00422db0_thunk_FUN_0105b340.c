// thunk_FUN_0105b340 at 00422db0

void thunk_FUN_0105b340(uint param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int *unaff_EBX;
  char *unaff_EDI;
  byte bVar6;
  byte bVar7;
  byte in_AF;
  byte bVar8;
  byte bVar9;
  byte in_TF;
  byte in_IF;
  byte bVar10;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uStack_1c;
  
  iVar3 = thunk_FUN_01066cf0();
  if (iVar3 != *(int *)(param_1 + 4)) {
    *unaff_EBX = iVar3;
    *(undefined1 *)(unaff_EBX + 1) = 0;
    return;
  }
  pcVar1 = unaff_EDI + 1;
  pcVar4 = unaff_EDI;
  do {
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar2 != '\0');
  bVar6 = pcVar4 < pcVar1;
  bVar10 = SBORROW4((int)pcVar4,(int)pcVar1);
  uVar5 = (int)pcVar4 - (int)pcVar1;
  bVar9 = (int)uVar5 < 0;
  bVar8 = uVar5 == 0;
  bVar7 = (POPCOUNT(uVar5 & 0xff) & 1U) == 0;
  FUN_0059af90();
  uStack_1c = (uint)(in_NT & 1) * 0x4000 | (uint)(bVar10 & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
              (uint)(in_TF & 1) * 0x100 | (uint)(bVar9 & 1) * 0x80 | (uint)(bVar8 & 1) * 0x40 |
              (uint)(in_AF & 1) * 0x10 | (uint)(bVar7 & 1) * 4 | (uint)(bVar6 & 1) |
              (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
              (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  FUN_007af270(&DAT_010562fc,&uStack_1c);
  LOCK();
  UNLOCK();
  uStack_1c = uVar5 + 1;
  iVar3 = FUN_0059ad80();
  iVar3 = iVar3 - (int)unaff_EDI;
  do {
    cVar2 = *unaff_EDI;
    unaff_EDI[iVar3] = cVar2;
    unaff_EDI = unaff_EDI + 1;
  } while (cVar2 != '\0');
  uStack_1c = param_1;
  thunk_FUN_01057730();
  return;
}


// thunk_FUN_010679c0 at 00462630

undefined4 * thunk_FUN_010679c0(void)

{
  uint *puVar1;
  char cVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uStack_c;
  
  iVar5 = 0;
  cVar2 = *DAT_00766e30;
  if (cVar2 != '\0') {
    uStack_c = (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
               (uint)(cVar2 < '\0') * 0x80 | (uint)(in_AF & 1) * 0x10 |
               (uint)((POPCOUNT(cVar2) & 1U) == 0) * 4 | (uint)(in_ID & 1) * 0x200000 |
               (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
               (uint)(in_AC & 1) * 0x40000;
    puVar3 = (uint *)FUN_007af270(&DAT_01056500,&uStack_c);
    do {
      uStack_c = *puVar3;
      iVar4 = FUN_005cbe06();
      if (iVar4 == 0) {
        return &DAT_00766e20 + iVar5 * 10;
      }
      puVar1 = puVar3 + 10;
      puVar3 = puVar3 + 10;
      iVar5 = iVar5 + 1;
    } while (*(char *)*puVar1 != '\0');
  }
  return &DAT_00766e20;
}


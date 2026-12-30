// FUN_0055ed40 at 0055ed40

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 * FUN_0055ed40(int param_1)

{
  int iVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  u_short uVar5;
  short *psVar6;
  char *pcVar7;
  undefined1 *puVar8;
  int unaff_EDI;
  uint uVar9;
  char local_64;
  char local_63 [63];
  undefined1 local_24 [32];
  undefined4 local_4;
  
  iVar1 = *(int *)(unaff_EDI + 0x130) + param_1 * 0x24;
  if (*(int *)(*(int *)(unaff_EDI + 0x130) + 0x10 + param_1 * 0x24) != 0) {
    psVar6 = (short *)&DAT_0075e1d0;
    puVar8 = local_24;
    local_4 = DAT_0070374c;
    sVar3 = _DAT_0075e1d0;
    while (sVar3 != 0) {
      *puVar8 = (char)*psVar6;
      psVar6 = psVar6 + 1;
      puVar8 = puVar8 + 1;
      sVar3 = *psVar6;
    }
    iVar4 = *(int *)(iVar1 + 0x14);
    *puVar8 = 0;
    if (iVar4 == -1) {
      FUN_0059c060();
      FUN_0059c0f0();
    }
    else {
      iVar2 = DAT_0079d29c + iVar4 * 0x18;
      uVar5 = ntohs(*(u_short *)(DAT_0079d29c + 6 + iVar4 * 0x18));
      uVar9 = (uint)uVar5;
      pcVar7 = inet_ntoa((in_addr)((_union_1226 *)(iVar2 + 8))->S_un_b);
      FUN_0059c000("%s://%s:%d",local_24,pcVar7,uVar9);
      psVar6 = (short *)(unaff_EDI + 0x140);
      pcVar7 = &local_64;
      while (local_64 != '\0') {
        pcVar7 = pcVar7 + 1;
        *psVar6 = (short)local_64;
        psVar6 = psVar6 + 1;
        local_64 = *pcVar7;
      }
      *psVar6 = 0;
    }
    FUN_0059c0f0();
    FUN_0059c000("session=%d",*(undefined4 *)(iVar1 + 0x18));
    FUN_0059c0f0();
    return (undefined2 *)(unaff_EDI + 0x140);
  }
  *(undefined2 *)(unaff_EDI + 0x140) = 0;
  return (undefined2 *)(unaff_EDI + 0x140);
}


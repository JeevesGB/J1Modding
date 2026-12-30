// thunk_FUN_0105a0d0 at 0042f0d0

undefined4 thunk_FUN_0105a0d0(int param_1)

{
  char cVar1;
  char *pcVar2;
  int in_EAX;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  
  pcVar2 = (&PTR_s__GREETING1_00714ae0)[*(int *)(in_EAX + 0xc)];
  pcVar3 = pcVar2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar8 = (char *)(param_1 + -1);
  do {
    pcVar7 = pcVar8 + 1;
    pcVar8 = pcVar8 + 1;
  } while (*pcVar7 != '\0');
  pcVar7 = pcVar2;
  for (uVar6 = (uint)((int)pcVar3 - (int)pcVar2) >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar6 = (int)pcVar3 - (int)pcVar2 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar8 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  }
  iVar4 = FUN_005a9910("BOSSCAR");
  *(undefined4 *)(iVar4 + 0x58) = 0;
  uVar5 = FUN_0049a580();
  iVar4 = *(int *)(iVar4 + 0x108);
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
    FUN_007af270(&DAT_010562c0,iVar4);
    *(undefined4 *)(iVar4 + 0x1c) = 0;
    *(undefined4 *)(iVar4 + 0x20) = 0;
    *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
  }
  return uVar5;
}


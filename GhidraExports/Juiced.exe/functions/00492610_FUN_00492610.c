// FUN_00492610 at 00492610

undefined4 __fastcall FUN_00492610(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  bool bVar8;
  
  puVar2 = (undefined4 *)FUN_0059af90();
  bVar8 = DAT_0075e73c != 0;
  if (bVar8) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar3 = (**(code **)(*(int *)*puVar2 + 4))(0x188,8);
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar8) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  *(int *)(param_1 + 8) = iVar3;
  pcVar4 = (char *)FUN_004fb960();
  pcVar5 = pcVar4;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if ((uint)((int)pcVar5 - (int)(pcVar4 + 1)) < 0x40) {
    pcVar5 = *(char **)(param_1 + 8);
    pcVar6 = pcVar4;
    do {
      cVar1 = *pcVar6;
      *pcVar5 = cVar1;
      pcVar6 = pcVar6 + 1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
  }
  uVar7 = 0;
  do {
    iVar3 = FUN_005cbe06(pcVar4,(&PTR_s_TARMAC_DRY_00719b68)[uVar7]);
    if (iVar3 == 0) goto LAB_004926bf;
    uVar7 = uVar7 + 1;
  } while (uVar7 < 10);
  uVar7 = 0;
LAB_004926bf:
  *(uint *)(*(int *)(param_1 + 8) + 0x184) = uVar7;
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x180) = 0;
  *(undefined1 *)(*(int *)(param_1 + 8) + 0x40) = 0;
  *(undefined1 *)(*(int *)(param_1 + 8) + 0xc0) = 0;
  *(undefined1 *)(*(int *)(param_1 + 8) + 0x80) = 0;
  return 1;
}


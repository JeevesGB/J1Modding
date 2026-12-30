// thunk_FUN_0105a2e0 at 004d88e0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void thunk_FUN_0105a2e0(undefined4 param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int extraout_ECX;
  int *piVar6;
  int iVar7;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined8 uVar8;
  char *pcStack_3c;
  char acStack_24 [32];
  undefined4 uStack_4;
  
  uStack_4 = DAT_0070374c;
  iVar3 = FUN_004a6420();
  cVar1 = *(char *)(iVar3 + 0x55);
  pcVar4 = (char *)0x0;
  do {
    pcVar4 = pcVar4 + 1;
    pcStack_3c = pcVar4;
    FUN_0059c000("selection%d");
    if ((acStack_24[0] != '\0') &&
       (piVar6 = *(int **)(param_2 + 0x5c), piVar6 != *(int **)(param_2 + 0x60))) {
      do {
        iVar7 = *piVar6;
        pcStack_3c = acStack_24;
        iVar5 = FUN_005cbe06(iVar7 + 0x38);
        if (iVar5 == 0) goto LAB_0105a365;
        piVar6 = piVar6 + 1;
      } while (piVar6 != *(int **)(param_2 + 0x60));
    }
    iVar7 = 0;
LAB_0105a365:
    *(undefined4 *)(iVar7 + 0x58) = 1;
  } while ((int)pcVar4 < 3);
  bVar2 = *(byte *)(iVar3 + cVar1 * 0x38 + 0x33);
  if ('\0' < (char)bVar2) {
    pcStack_3c = (char *)((uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 |
                          (uint)(in_TF & 1) * 0x100 | (uint)((char)bVar2 < '\0') * 0x80 |
                          (uint)(bVar2 == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
                          (uint)((POPCOUNT((uint)bVar2) & 1U) == 0) * 4 |
                          (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                          (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000);
    uVar8 = FUN_007af270(&DAT_010562d8,&pcStack_3c);
    piVar6 = (int *)(extraout_ECX + (int)uVar8);
    iVar3 = 0;
    while (iVar3 = iVar3 + 1, *piVar6 != -1) {
      piVar6 = piVar6 + 1;
      if ((int)((ulonglong)uVar8 >> 0x20) <= iVar3) {
        LOCK();
        UNLOCK();
        return;
      }
    }
    pcStack_3c = "selection%d";
    FUN_0059c000();
    if ((acStack_24[0] != '\0') &&
       (piVar6 = *(int **)(param_2 + 0x5c), piVar6 != *(int **)(param_2 + 0x60))) {
      do {
        iVar3 = *piVar6;
        pcStack_3c = (char *)(iVar3 + 0x38);
        iVar7 = FUN_005cbe06();
        if (iVar7 == 0) goto LAB_0105a429;
        piVar6 = piVar6 + 1;
      } while (piVar6 != *(int **)(param_2 + 0x60));
    }
    iVar3 = 0;
LAB_0105a429:
    *(undefined4 *)(iVar3 + 0x58) = 0;
  }
  return;
}


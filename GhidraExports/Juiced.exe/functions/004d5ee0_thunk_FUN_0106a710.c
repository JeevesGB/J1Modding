// thunk_FUN_0106a710 at 004d5ee0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_0106a710(undefined4 param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int extraout_ECX;
  int *piVar3;
  int iVar4;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined8 uVar5;
  char *pcStack_38;
  char acStack_24 [32];
  undefined4 uStack_4;
  
  uStack_4 = DAT_0070374c;
  pcVar1 = (char *)0x0;
  do {
    pcVar1 = pcVar1 + 1;
    pcStack_38 = pcVar1;
    FUN_0059c000("selection%d");
    if ((acStack_24[0] != '\0') &&
       (piVar3 = *(int **)(param_2 + 0x5c), piVar3 != *(int **)(param_2 + 0x60))) {
      do {
        iVar4 = *piVar3;
        pcStack_38 = acStack_24;
        iVar2 = FUN_005cbe06(iVar4 + 0x38);
        if (iVar2 == 0) goto LAB_0106a76d;
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(param_2 + 0x60));
    }
    iVar4 = 0;
LAB_0106a76d:
    *(undefined4 *)(iVar4 + 0x58) = 1;
  } while ((int)pcVar1 < 3);
  if (0 < (int)DAT_00727ccc) {
    pcStack_38 = (char *)((uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 |
                          (uint)(in_TF & 1) * 0x100 | (uint)((int)DAT_00727ccc < 0) * 0x80 |
                          (uint)(DAT_00727ccc == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
                          (uint)((POPCOUNT(DAT_00727ccc & 0xff) & 1U) == 0) * 4 |
                          (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                          (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000);
    uVar5 = FUN_007af270(&DAT_01056584,&pcStack_38);
    piVar3 = (int *)(extraout_ECX + (int)uVar5);
    iVar4 = 0;
    while (iVar4 = iVar4 + 1, *piVar3 != -1) {
      piVar3 = piVar3 + 1;
      if ((int)((ulonglong)uVar5 >> 0x20) <= iVar4) {
        LOCK();
        UNLOCK();
        return;
      }
    }
    pcStack_38 = "selection%d";
    FUN_0059c000();
    if ((acStack_24[0] != '\0') &&
       (piVar3 = *(int **)(param_2 + 0x5c), piVar3 != *(int **)(param_2 + 0x60))) {
      do {
        iVar4 = *piVar3;
        pcStack_38 = (char *)(iVar4 + 0x38);
        iVar2 = FUN_005cbe06();
        if (iVar2 == 0) goto LAB_0106a827;
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(param_2 + 0x60));
    }
    iVar4 = 0;
LAB_0106a827:
    *(undefined4 *)(iVar4 + 0x58) = 0;
  }
  return;
}


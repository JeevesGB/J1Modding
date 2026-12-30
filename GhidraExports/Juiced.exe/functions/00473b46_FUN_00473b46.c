// FUN_00473b46 at 00473b46

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_00473b46(int param_1)

{
  int iVar1;
  short *psVar2;
  short *psVar3;
  undefined4 uVar4;
  short sVar5;
  short unaff_BX;
  int *piVar6;
  int iVar7;
  short unaff_retaddr;
  undefined4 uStack00000080;
  
  piVar6 = *(int **)(param_1 + 0x5c);
  uStack00000080 = DAT_0070374c;
  if (piVar6 != *(int **)(param_1 + 0x60)) {
    do {
      iVar7 = *piVar6;
      iVar1 = FUN_005cbe06(iVar7 + 0x38,"ONLINEICON");
      if (iVar1 == 0) {
        *(undefined4 *)(iVar7 + 0x58) = 1;
      }
      piVar6 = piVar6 + 1;
    } while (piVar6 != *(int **)(param_1 + 0x60));
  }
  piVar6 = DAT_0075e020;
  if (DAT_0075e020 != (int *)0x0) {
    psVar2 = (short *)(-(uint)((DAT_007647e4 - DAT_007647e0 & 0xfffffffe) != 0) & DAT_007647e0);
    sVar5 = *psVar2;
    psVar3 = (short *)register0x00000010;
    if (sVar5 != 0) {
      do {
        *psVar3 = sVar5;
        sVar5 = *(short *)((int)psVar2 + (2 - (int)&stack0x00000000) + (int)psVar3);
        psVar3 = psVar3 + 1;
      } while (sVar5 != 0);
    }
    *psVar3 = 0;
    FUN_0059c0f0();
    if (piVar6[6] - piVar6[5] >> 2 == 0) {
      uVar4 = 0xffffffff;
    }
    else {
      uVar4 = *(undefined4 *)piVar6[5];
    }
    iVar7 = 0;
    psVar3 = (short *)register0x00000010;
    while (unaff_retaddr != 0) {
      psVar3 = psVar3 + 1;
      iVar7 = iVar7 + 1;
      unaff_retaddr = *psVar3;
    }
    psVar2 = (short *)(**(code **)(*piVar6 + 0x34))(uVar4);
    sVar5 = *psVar2;
    psVar3 = (short *)(&stack0xfffffffc + iVar7 * 2);
    iVar7 = 0x14;
    while ((sVar5 != 0 && (iVar7 != 0))) {
      psVar2 = psVar2 + 1;
      *psVar3 = sVar5;
      sVar5 = *psVar2;
      psVar3 = psVar3 + 1;
      iVar7 = iVar7 + -1;
    }
    iVar7 = 0;
    *psVar3 = 0;
    psVar3 = (short *)&stack0xfffffffc;
    while (unaff_BX != 0) {
      psVar3 = psVar3 + 1;
      iVar7 = iVar7 + 1;
      unaff_BX = *psVar3;
    }
    *(undefined2 *)(&stack0xfffffffc + iVar7 * 2) = 0;
    FUN_005aa020(&stack0xfffffffc);
    FUN_005a9a30(param_1,"GAMESPY",0);
    return;
  }
  FUN_005aa070(&DAT_006ed8e8);
  return;
}


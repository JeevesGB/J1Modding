// FUN_004e8a60 at 004e8a60

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004e8a60(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined1 local_80 [4];
  int local_7c;
  undefined4 local_78;
  char acStack_74 [32];
  char acStack_54 [32];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  puVar2 = (undefined4 *)thunk_FUN_0105de20(param_2);
  if ((puVar2 != (undefined4 *)0x0) && (puVar2[4] == 0)) {
    pcVar4 = (char *)(param_1 + 8);
    puVar2[4] = 1;
    cVar1 = *pcVar4;
    psVar7 = (short *)(puVar2 + 5);
    iVar5 = 0x1a;
    while ((cVar1 != '\0' && (iVar5 != 0))) {
      pcVar4 = pcVar4 + 1;
      *psVar7 = (short)cVar1;
      cVar1 = *pcVar4;
      psVar7 = psVar7 + 1;
      iVar5 = iVar5 + -1;
    }
    *psVar7 = 0;
    *(undefined2 *)((int)puVar2 + 0x46) = 0;
    piVar8 = (int *)(param_1 + 0x24);
    piVar10 = puVar2 + 0x2f;
    for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar10 = *piVar8;
      piVar8 = piVar8 + 1;
      piVar10 = piVar10 + 1;
    }
    if ((DAT_0075df6c != 0) && (*(int *)(DAT_0075df6c + 0xc) != 0)) {
      if (DAT_0075df70 < 9) {
        local_7c = DAT_0075df70;
        local_80[0] = 10;
        local_78 = DAT_0075df74;
        iVar5 = 0;
        do {
          cVar1 = (&DAT_0075df80)[iVar5];
          acStack_74[iVar5] = cVar1;
          iVar5 = iVar5 + 1;
        } while (cVar1 != '\0');
        iVar5 = 0;
        do {
          cVar1 = (&DAT_0075dfa0)[iVar5];
          acStack_54[iVar5] = cVar1;
          iVar5 = iVar5 + 1;
        } while (cVar1 != '\0');
        local_34 = DAT_0075dfc0;
        local_30 = DAT_0075dfc4;
        local_2c = DAT_0075dfc8;
        local_28 = DAT_007181c4;
        local_24 = DAT_0075dfcc;
        FUN_00598f30(*puVar2,local_80,0x60,1);
      }
      else {
        FUN_004e82d0(*puVar2,1);
      }
    }
    iVar5 = thunk_FUN_0105de20(0xffffffff);
    if (iVar5 != 0) {
      FUN_004e6830();
      uVar3 = *puVar2;
      local_80[0] = 2;
      local_7c = 0;
      puVar9 = (undefined4 *)(iVar5 + 0x48);
      puVar11 = &local_78;
      for (iVar6 = 0x1d; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar11 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar11 = puVar11 + 1;
      }
      FUN_00598f30(uVar3,local_80,0x7c,1);
    }
    if ((DAT_0075e020 != (int *)0x0) &&
       ((**(code **)(*DAT_0075e020 + 0x14))(puVar2[3]), *(int *)(param_1 + 0x58) != 0)) {
      uVar3 = (**(code **)(*DAT_0075e020 + 8))(param_1 + 0x5c);
      puVar2[3] = uVar3;
      FUN_004e7ba0();
      if (DAT_0075e024 != (int *)0x0) {
        (**(code **)(*DAT_0075e024 + 0x24))(puVar2[3]);
      }
      if (DAT_0075e010 != 0) {
        FUN_004edce0(puVar2[3]);
      }
    }
    if ((puVar2[0x2f] != 0) && (*(int *)(SUB_0075dc74 + 0x3c) != 0)) {
      if (DAT_007691f0 != DAT_007691f4) {
        *DAT_007691f0 = 0;
        DAT_007691f4 = DAT_007691f0;
      }
      FUN_0042e410();
      FUN_0042e410();
      FUN_0042e410();
      FUN_00456200(&DAT_007691f0,0x40000000);
    }
  }
  return;
}


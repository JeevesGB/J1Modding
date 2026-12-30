// FUN_004e82d0 at 004e82d0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004e82d0(int param_1,undefined4 param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  undefined1 *puVar6;
  short *psVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined1 local_448;
  char acStack_447 [32];
  char acStack_427 [35];
  undefined4 local_404;
  undefined4 local_400;
  undefined4 local_3fc;
  undefined4 local_3f8;
  undefined4 local_3f4;
  undefined4 local_3f0;
  int local_3ec;
  int aiStack_3e8 [6];
  undefined4 auStack_3d0 [6];
  undefined1 auStack_3b8 [156];
  undefined4 local_31c [174];
  undefined4 auStack_64 [6];
  undefined4 auStack_4c [6];
  undefined4 auStack_34 [6];
  undefined4 auStack_1c [6];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  iVar8 = 6;
  do {
    FUN_004e6830();
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  local_448 = 0xe;
  iVar8 = 0;
  do {
    cVar1 = (&DAT_0075df80)[iVar8];
    acStack_447[iVar8] = cVar1;
    iVar8 = iVar8 + 1;
  } while (cVar1 != '\0');
  iVar8 = 0;
  do {
    cVar1 = (&DAT_0075dfa0)[iVar8];
    acStack_427[iVar8] = cVar1;
    iVar8 = iVar8 + 1;
  } while (cVar1 != '\0');
  local_3f0 = param_2;
  local_3f8 = DAT_007181c4;
  local_404 = DAT_0075dfc0;
  local_400 = DAT_0075dfc4;
  local_3fc = DAT_0075dfc8;
  local_3f4 = DAT_0075dfcc;
  iVar8 = (DAT_007691b4 - DAT_007691b0) / 0x208;
  iVar5 = 0;
  local_3ec = 0;
  if (iVar8 != 0) {
    psVar4 = (short *)(DAT_007691b0 + 0x14);
    do {
      if (*(int *)(psVar4 + 0x54) == 0) {
        iVar3 = *(int *)(psVar4 + -10);
        if (iVar3 == -1) {
          aiStack_3e8[iVar5] = 0;
        }
        else if (iVar3 == param_1) {
          aiStack_3e8[iVar5] = -1;
        }
        else {
          aiStack_3e8[iVar5] = iVar3;
        }
        auStack_3d0[local_3ec] = *(undefined4 *)(psVar4 + -8);
        puVar6 = auStack_3b8 + local_3ec * 0x1a;
        sVar2 = *psVar4;
        psVar7 = psVar4;
        while (sVar2 != 0) {
          *puVar6 = (char)*psVar7;
          psVar7 = psVar7 + 1;
          puVar6 = puVar6 + 1;
          sVar2 = *psVar7;
        }
        *puVar6 = 0;
        psVar7 = psVar4 + 0x1a;
        puVar9 = local_31c + local_3ec * 0x1d;
        for (iVar5 = 0x1d; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar9 = *(undefined4 *)psVar7;
          psVar7 = psVar7 + 2;
          puVar9 = puVar9 + 1;
        }
        auStack_64[local_3ec] = *(undefined4 *)(psVar4 + 100);
        auStack_4c[local_3ec] = *(undefined4 *)(psVar4 + 0x5e);
        auStack_34[local_3ec] = *(undefined4 *)(psVar4 + 0x60);
        auStack_1c[local_3ec] = *(undefined4 *)(psVar4 + 0x58);
        iVar5 = local_3ec + 1;
        local_3ec = iVar5;
      }
      psVar4 = psVar4 + 0x104;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  FUN_00598f30(param_1,&local_448,0x444,1);
  return;
}


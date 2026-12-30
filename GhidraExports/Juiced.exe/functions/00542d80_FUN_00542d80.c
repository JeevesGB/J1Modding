// FUN_00542d80 at 00542d80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00542d80(undefined4 *param_1,undefined4 param_2,char *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int param_7)

{
  char *pcVar1;
  byte *pbVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  bool bVar10;
  int local_1dc [3];
  undefined1 local_1d0 [96];
  undefined4 local_170;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  local_170 = 0;
  if (param_7 != 0) {
    param_1[1] = &DAT_006f8d1c;
    param_1[0x7b] = &PTR_FUN_006ee1bc;
    param_1[0x7c] = 1;
  }
  FUN_00548080(0);
  *param_1 = &PTR_LAB_006f8d28;
  iVar4 = DAT_0075e02c;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_006f8d24;
  iVar8 = DAT_007181d4;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x55] = 0;
  param_1[0x54] = 0;
  param_1[0x53] = 0;
  param_1[0x59] = 0;
  param_1[0x58] = 0;
  param_1[0x57] = 0;
  param_1[0x5b] = 0;
  iVar5 = iVar4 + 1;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  if (iVar4 == iVar8) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = iVar4;
  if (iVar4 == iVar8) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  param_1[0x61] = 0;
  iVar6 = iVar4 + 2;
  param_1[0x62] = 0x7f7fffff;
  param_1[99] = 0xff7fffff;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  if (iVar5 == iVar8) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = iVar5;
  if (iVar5 == iVar8) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  iVar5 = iVar4 + 3;
  param_1[0x6d] = 0;
  if (iVar6 == iVar8) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = iVar6;
  if (iVar6 == iVar8) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  iVar6 = iVar4 + 4;
  param_1[0x71] = 0;
  if (iVar5 == iVar8) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = iVar5;
  if (iVar5 == iVar8) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = iVar4 + 5;
  param_1[0x75] = 0;
  if (iVar6 == iVar8) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = iVar6;
  if (iVar6 == iVar8) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  puVar7 = (undefined4 *)FUN_004eea60(0x10);
  iVar8 = DAT_0075e02c;
  if (puVar7 == (undefined4 *)0x0) {
    DAT_0075a2b0 = (undefined4 *)0x0;
  }
  else {
    if (DAT_0075e02c == DAT_007181d4) {
      DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
      __break();
    }
    bVar10 = DAT_0075e02c == DAT_007181d4;
    DAT_0075e02c = DAT_0075e02c + 1;
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7[2] = iVar8;
    if (bVar10) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    puVar7[3] = 0;
    DAT_0075a2b0 = puVar7;
  }
  puVar7 = (undefined4 *)FUN_004eea60(0x10);
  iVar8 = DAT_0075e02c;
  if (puVar7 == (undefined4 *)0x0) {
    DAT_0075a2a8 = (undefined4 *)0x0;
  }
  else {
    if (DAT_0075e02c == DAT_007181d4) {
      DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
      __break();
    }
    bVar10 = DAT_0075e02c == DAT_007181d4;
    DAT_0075e02c = DAT_0075e02c + 1;
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7[2] = iVar8;
    if (bVar10) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    puVar7[3] = 0;
    DAT_0075a2a8 = puVar7;
  }
  _DAT_0079d21c = *(undefined4 *)(param_1[2] + 2000);
  _DAT_0079d224 = DAT_0079d220;
  _DAT_0079d244 = *(undefined4 *)(param_1[2] + 2000);
  FUN_00542630();
  FUN_0054fb00(param_2,param_3,param_1);
  _DAT_0079d20c = **(undefined4 **)(param_1[9] + 0x30);
  _DAT_0079d214 = *(undefined4 *)(*(int *)(param_1[9] + 0x30) + 4);
  _DAT_0079d248 = *(undefined4 *)(*(int *)(param_1[9] + 0x30) + 8);
  _DAT_0079d250 = *(undefined4 *)(*(int *)(param_1[9] + 0x30) + 0xc);
  iVar8 = FUN_005446b0(param_1,param_2,param_4,local_1d0);
  if (iVar8 == -1) {
    pbVar2 = (byte *)(*(int *)(param_1[1] + 4) + 0xb + (int)param_1);
    *pbVar2 = *pbVar2 | 0x40;
    FUN_0041c3a5();
    return;
  }
  pcVar1 = param_3 + 1;
  do {
    cVar3 = *param_3;
    param_3 = param_3 + 1;
  } while (cVar3 != '\0');
  uVar9 = FUN_0059b110(local_1dc);
  FUN_0059ad80(param_3 + (5 - (int)pcVar1),8,uVar9);
  if (local_1dc[0] != 0) {
    FUN_00401420();
    local_1dc[0] = 0;
  }
  FUN_0041d56e();
  return;
}


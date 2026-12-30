// FUN_00566d30 at 00566d30

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_00566d30(undefined4 param_1)

{
  undefined4 *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  void *pvVar6;
  DWORD DVar7;
  int iVar8;
  bool bVar9;
  byte local_128 [36];
  char local_104 [256];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  puVar1 = _malloc(0x30);
  uVar4 = DAT_0075e474;
  if (DAT_0075e47c == 0) {
    DAT_0075e47c = 1;
    DAT_00719bac = 0x47;
    DAT_00719bbc = 0x49;
    DAT_00719bcc = 0x50;
    DAT_00719bdc = 0x67;
    DAT_00719bec._0_1_ = 0x5c;
  }
  puVar1[1] = DAT_0075e478;
  DAT_0075e478 = DAT_0075e478 + 1;
  bVar9 = DAT_00719ba8 != -1;
  *puVar1 = uVar4;
  puVar1[3] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[2] = param_1;
  if (bVar9) {
    puVar5 = &DAT_006f9b1c;
    pbVar2 = local_128;
    for (iVar8 = 7; iVar8 != 0; iVar8 = iVar8 + -1) {
      *(undefined4 *)pbVar2 = *puVar5;
      puVar5 = puVar5 + 1;
      pbVar2 = pbVar2 + 4;
    }
    *(undefined2 *)pbVar2 = *(undefined2 *)puVar5;
    pbVar2[2] = *(byte *)((int)puVar5 + 2);
    PTR_DAT_00719bf8 = &DAT_00719bcc;
    pbVar2 = &DAT_00719bcc;
    iVar8 = 0;
    do {
      local_128[iVar8] = local_128[iVar8] ^ *pbVar2;
      pbVar2 = pbVar2 + 1;
      if (*pbVar2 == 0) {
        pbVar2 = &DAT_00719bcc;
      }
      local_128[iVar8 + 1] = local_128[iVar8 + 1] ^ *pbVar2;
      pbVar2 = pbVar2 + 1;
      if (*pbVar2 == 0) {
        pbVar2 = &DAT_00719bcc;
      }
      local_128[iVar8 + 2] = local_128[iVar8 + 2] ^ *pbVar2;
      pbVar2 = pbVar2 + 1;
      if (*pbVar2 == 0) {
        pbVar2 = &DAT_00719bcc;
      }
      local_128[iVar8 + 3] = local_128[iVar8 + 3] ^ *pbVar2;
      pbVar2 = pbVar2 + 1;
      if (*pbVar2 == 0) {
        pbVar2 = &DAT_00719bcc;
      }
      local_128[iVar8 + 4] = local_128[iVar8 + 4] ^ *pbVar2;
      pbVar2 = pbVar2 + 1;
      if (*pbVar2 == 0) {
        pbVar2 = &DAT_00719bcc;
      }
      local_128[iVar8 + 5] = local_128[iVar8 + 5] ^ *pbVar2;
      pbVar2 = pbVar2 + 1;
      if (*pbVar2 == 0) {
        pbVar2 = &DAT_00719bcc;
      }
      iVar8 = iVar8 + 6;
    } while (iVar8 < 0x1e);
    iVar8 = _sprintf(local_104,(char *)local_128,uVar4,puVar1[1]);
    iVar8 = FUN_00567470(iVar8);
    if (iVar8 < 1) {
      FUN_00566cd0();
    }
    FUN_00567850(puVar1 + 4);
    if (DAT_00719ba8 != -1) goto LAB_00566f2c;
  }
  puVar5 = &DAT_006f9af8;
  pbVar2 = local_128;
  for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
    *(undefined4 *)pbVar2 = *puVar5;
    puVar5 = puVar5 + 1;
    pbVar2 = pbVar2 + 4;
  }
  *(undefined2 *)pbVar2 = *(undefined2 *)puVar5;
  pbVar3 = &DAT_00719bcc;
  pbVar2[2] = *(byte *)((int)puVar5 + 2);
  PTR_DAT_00719bf8 = &DAT_00719bcc;
  iVar8 = 0;
  do {
    local_128[iVar8] = local_128[iVar8] ^ *pbVar3;
    pbVar3 = pbVar3 + 1;
    if (*pbVar3 == 0) {
      pbVar3 = &DAT_00719bcc;
    }
    local_128[iVar8 + 1] = local_128[iVar8 + 1] ^ *pbVar3;
    pbVar3 = pbVar3 + 1;
    if (*pbVar3 == 0) {
      pbVar3 = &DAT_00719bcc;
    }
    iVar8 = iVar8 + 2;
  } while (iVar8 < 0x22);
  _sprintf(local_104,(char *)local_128,puVar1[1],puVar1[1] ^ 0x38f371e6);
  FUN_00567770();
  *puVar1 = 0;
  FUN_00567850(puVar1 + 4);
LAB_00566f2c:
  if (puVar1[2] != 0) {
    uVar4 = FUN_0056d7d0();
    puVar1[3] = uVar4;
    puVar5 = _malloc(0x18);
    *puVar5 = 0;
    puVar5[1] = 0x20;
    puVar5[2] = 4;
    puVar5[3] = 0x20;
    puVar5[4] = 0;
    pvVar6 = _malloc(0x80);
    puVar5[5] = pvVar6;
    puVar1[7] = puVar5;
    puVar5 = _malloc(0x18);
    *puVar5 = 0;
    puVar5[1] = 2;
    puVar5[2] = 4;
    puVar5[3] = 2;
    puVar5[4] = 0;
    pvVar6 = _malloc(8);
    puVar5[5] = pvVar6;
    puVar1[8] = puVar5;
    puVar1[10] = 0;
    puVar1[9] = 0;
  }
  DVar7 = GetTickCount();
  puVar1[0xb] = DVar7;
  DAT_0075e470 = puVar1;
  return puVar1;
}


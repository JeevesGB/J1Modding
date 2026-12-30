// FUN_0056a4a0 at 0056a4a0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall
FUN_0056a4a0(char *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,char *param_5,
            int param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10
            ,undefined4 param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14)

{
  char cVar1;
  u_short uVar2;
  DWORD DVar3;
  char *pcVar4;
  int iVar5;
  hostent *phVar6;
  ulong uVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  char *pcVar12;
  bool bVar13;
  char *local_148;
  char local_144 [64];
  char local_104;
  undefined4 local_103;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if (param_2 == (undefined4 *)0x0) {
    puVar9 = &DAT_00719c98;
  }
  else {
    puVar9 = _malloc(0x118);
    *param_2 = puVar9;
  }
  DVar3 = GetTickCount();
  FUN_005c9ebf(DVar3);
  pcVar4 = param_5;
  do {
    cVar1 = *pcVar4;
    pcVar4[(int)puVar9 + (4 - (int)param_5)] = cVar1;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  iVar8 = 0x44 - (int)param_1;
  do {
    cVar1 = *param_1;
    param_1[(int)puVar9 + iVar8] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  puVar9[0x30] = param_4;
  *puVar9 = param_3;
  puVar9[0x45] = param_14;
  puVar9[0x22] = param_8;
  puVar9[0x23] = param_9;
  puVar9[0x24] = param_10;
  puVar9[0x25] = param_11;
  puVar9[0x2b] = 0;
  puVar9[0x2c] = 0;
  puVar9[0x2e] = 1;
  puVar9[0x26] = param_12;
  puVar9[0x27] = param_13;
  puVar9[0x28] = 0;
  puVar9[0x29] = 0;
  puVar9[0x37] = 0;
  puVar9[0x2f] = param_6;
  puVar9[0x31] = 0;
  puVar9[0x32] = param_7;
  puVar9[0x43] = 0;
  *(undefined2 *)(puVar9 + 0x44) = 0;
  puVar9[0x2a] = 0;
  puVar9[0x2d] = 0;
  iVar8 = 0;
  do {
    iVar5 = _rand();
    iVar10 = iVar8 + 1;
    *(char *)(iVar8 + 0x84 + (int)puVar9) = (char)(iVar5 % 0xff);
    iVar8 = iVar10;
  } while (iVar10 < 4);
  bVar13 = DAT_0075e4a0 == 0;
  puVar9[0x38] = 0xffffffff;
  puVar9[0x39] = 0xffffffff;
  puVar9[0x3a] = 0xffffffff;
  puVar9[0x3b] = 0xffffffff;
  puVar9[0x3c] = 0xffffffff;
  puVar9[0x3d] = 0xffffffff;
  puVar9[0x3e] = 0xffffffff;
  puVar9[0x3f] = 0xffffffff;
  puVar9[0x40] = 0xffffffff;
  puVar9[0x41] = 0xffffffff;
  puVar9[0x42] = 0;
  if (bVar13) {
    local_104 = '\0';
    puVar11 = &local_103;
    for (iVar8 = 0x3f; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar11 = 0;
      puVar11 = puVar11 + 1;
    }
    *(undefined2 *)puVar11 = 0;
    *(undefined1 *)((int)puVar11 + 2) = 0;
    gethostname(&local_104,0x100);
    phVar6 = gethostbyname(&local_104);
    if (phVar6 != (hostent *)0x0) {
      DAT_0075e4a0 = 0;
      do {
        if (phVar6->h_addr_list[DAT_0075e4a0] == (char *)0x0) break;
        (&DAT_0075a5b4)[DAT_0075e4a0] = *(undefined4 *)phVar6->h_addr_list[DAT_0075e4a0];
        DAT_0075e4a0 = DAT_0075e4a0 + 1;
      } while (DAT_0075e4a0 < 5);
    }
  }
  if (param_6 != 0) {
    if (DAT_007a3300 == '\0') {
      _sprintf(local_144,"%s.master.gamespy.com",param_5);
      local_148 = local_144;
    }
    else {
      local_148 = &DAT_007a3300;
    }
    *(undefined2 *)(puVar9 + 0x33) = 2;
    uVar2 = htons(0x6cfc);
    *(u_short *)((int)puVar9 + 0xce) = uVar2;
    if (local_148 == (char *)0x0) {
      puVar9[0x34] = 0;
    }
    else {
      uVar7 = inet_addr(local_148);
      puVar9[0x34] = uVar7;
    }
    if (puVar9[0x34] == -1) {
      iVar8 = 0x10;
      bVar13 = true;
      pcVar4 = local_148;
      pcVar12 = "255.255.255.255";
      do {
        if (iVar8 == 0) break;
        iVar8 = iVar8 + -1;
        bVar13 = *pcVar4 == *pcVar12;
        pcVar4 = pcVar4 + 1;
        pcVar12 = pcVar12 + 1;
      } while (bVar13);
      if (!bVar13) {
        phVar6 = gethostbyname(local_148);
        if (phVar6 == (hostent *)0x0) {
          return 3;
        }
        puVar9[0x34] = *(undefined4 *)*phVar6->h_addr_list;
      }
    }
    inet_ntoa((in_addr)((_union_1226 *)(puVar9 + 0x34))->S_un_b);
  }
  return 0;
}


// FUN_00c503f6 at 00c503f6

undefined8 __fastcall FUN_00c503f6(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  char *pcVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  uint *puVar6;
  bool bVar7;
  int local_1c;
  uint *local_18;
  int local_c;
  
  bVar7 = (undefined1 *)0x17 < &stack0xfffffffc;
  local_1c = 0;
  FUN_00c50151();
  if (bVar7) {
    local_18 = param_3;
    local_c = 0x1000;
    do {
      puVar2 = (ushort *)FUN_00c61638(0,local_c,0x1000,4);
      if (puVar2 == (ushort *)0x0) {
        local_1c = -1;
        goto LAB_00c50472;
      }
      iVar3 = FUN_00c61650(0,puVar2,local_c);
      if ((iVar3 != 0) && (0xfff < (uint)(local_c - iVar3))) {
        pcVar1 = (char *)((int)puVar2 + iVar3 + 4);
        for (; (char)*puVar2 != '\0'; puVar2 = (ushort *)((int)puVar2 + iVar4 + 1)) {
          if ((((*(char *)((int)puVar2 + 1) == ':') &&
               (iVar4 = FUN_00c61650(puVar2,pcVar1,(local_c - iVar3) - 4), iVar4 != 0)) &&
              (iVar4 = FUN_00c4ee92(), iVar4 == 0x5645445c)) &&
             (((iVar4 = FUN_00c4ee92(), iVar4 == 0x5c454349 &&
               (iVar4 = FUN_00c4ee92(), iVar4 == 0x4f524443)) &&
              (iVar4 = FUN_00c4ee92(), iVar4 == 0x4d4f5244)))) {
            local_1c = local_1c + 1;
            *local_18 = *puVar2 | 0x5c0000;
            local_18 = local_18 + 1;
          }
          iVar4 = FUN_00c61668(puVar2);
        }
        *local_18 = 0;
        FUN_00c50554();
        goto LAB_00c50472;
      }
      FUN_00c50554();
      local_c = local_c << 1;
    } while (local_c != 0x100000);
    local_1c = -2;
  }
  else {
    FUN_00c4eed1();
    if (DAT_00f12724 == 1) {
      pbVar5 = &DAT_00f15389;
      do {
        puVar6 = param_3;
        if (*pbVar5 != 0) {
          local_1c = local_1c + 1;
          puVar6 = param_3 + 1;
          *param_3 = *pbVar5 | 0x5c3a00;
        }
        pbVar5 = *(byte **)(pbVar5 + 0xd);
        param_3 = puVar6;
      } while (pbVar5 != (byte *)0x0);
    }
    else {
      local_1c = -3;
    }
  }
LAB_00c50472:
  return CONCAT44(param_2,local_1c);
}


// FUN_0067a33a at 0067a33a

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint __fastcall FUN_0067a33a(int *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  bool bVar4;
  int iVar5;
  int *piVar6;
  char cVar7;
  uint local_214;
  uint local_210;
  char local_209;
  undefined1 local_208 [256];
  undefined1 local_108 [256];
  undefined4 local_8;
  
  bVar4 = false;
  local_8 = DAT_0070374c;
  local_209 = '\0';
  local_210 = 0;
  if (param_1[2] != 0) {
    do {
      iVar5 = *(int *)(param_1[5] + local_210 * 4);
      uVar1 = *(uint *)(*(int *)(param_1[4] + *(int *)(iVar5 + 4) * 4) + 4);
      if (((((uVar1 & 0x10) != 0) && ((uVar1 & 0x200) == 0)) || ((uVar1 & 0x20) != 0)) &&
         (iVar5 = (**(code **)(*param_1 + 4))(iVar5,0), iVar5 < 0)) {
        FUN_0067a2c5(&local_210);
        local_209 = '\x01';
        bVar4 = true;
      }
      local_210 = local_210 + 1;
    } while (local_210 < (uint)param_1[2]);
    if (bVar4) {
      return 0x80004005;
    }
  }
  cVar7 = '\0';
  local_210 = 0;
  if (param_1[2] != 0) {
    do {
      puVar2 = *(uint **)(param_1[5] + local_210 * 4);
      uVar1 = *(uint *)(*(int *)(param_1[4] + puVar2[1] * 4) + 4);
      if (((((uVar1 & 0x10) != 0) && ((uVar1 & 0x200) == 0)) || ((uVar1 & 0x20) != 0)) &&
         (local_214 = local_210 + 1, local_214 < (uint)param_1[2])) {
        piVar6 = (int *)(param_1[5] + local_214 * 4);
        do {
          puVar3 = (uint *)*piVar6;
          if (((puVar3[1] == puVar2[1]) && (puVar3[0x1c] == puVar2[0x1c])) &&
             ((puVar3[0x1b] == puVar2[0x1b] && (((*puVar3 ^ *puVar2) & 0x1000000) != 0)))) {
            FUN_0064b4e3(puVar2,local_108,0x100);
            FUN_0064b4e3(puVar3,local_208,0x100);
            FUN_0064fe96(param_1,puVar2[0x1a],0x1195,"Inconsistent semantic definition: %s and %s",
                         local_108,local_208);
            FUN_0067a2c5(&local_210);
            local_209 = '\x01';
            cVar7 = local_209;
            break;
          }
          local_214 = local_214 + 1;
          piVar6 = piVar6 + 1;
          cVar7 = local_209;
        } while (local_214 < (uint)param_1[2]);
      }
      local_210 = local_210 + 1;
    } while (local_210 < (uint)param_1[2]);
  }
  return -(uint)(cVar7 != '\0') & 0x80004005;
}


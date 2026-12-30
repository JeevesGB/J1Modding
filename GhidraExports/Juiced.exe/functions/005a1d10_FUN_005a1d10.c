// FUN_005a1d10 at 005a1d10

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x005a1d82) */
/* WARNING: Removing unreachable block (ram,0x005a1d74) */
/* WARNING: Removing unreachable block (ram,0x005a1d64) */
/* WARNING: Removing unreachable block (ram,0x005a1d51) */

uint FUN_005a1d10(undefined4 *param_1)

{
  char cVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint local_28;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined4 local_8;
  
  uVar8 = 0;
  local_8 = DAT_0070374c;
  local_28 = 0;
  local_1c = 0;
  iVar3 = FUN_005a1650();
  if (iVar3 != 0) {
    iVar3 = cpuid_basic_info(0);
    local_18 = *(undefined4 *)(iVar3 + 4);
    local_14 = *(undefined4 *)(iVar3 + 8);
    local_10 = *(undefined4 *)(iVar3 + 0xc);
    puVar2 = (uint *)cpuid_Version_info(1);
    uVar4 = *puVar2;
    uVar7 = puVar2[2];
    uVar6 = puVar2[3];
    puVar2 = (uint *)cpuid(0x80000000);
    if (0x7fffffff < *puVar2) {
      iVar3 = cpuid(0x80000001);
      local_28 = *(uint *)(iVar3 + 8);
    }
    if ((uVar7 & 0x800000) != 0) {
      local_1c = 1;
      iVar3 = FUN_005a16d0(1);
      if (iVar3 != 0) {
        uVar8 = 1;
      }
    }
    if ((local_28 & 0x80000000) != 0) {
      local_1c = local_1c | 8;
      iVar3 = FUN_005a16d0(8);
      if (iVar3 != 0) {
        uVar8 = uVar8 | 8;
      }
    }
    if ((uVar7 & 0x2000000) != 0) {
      local_1c = local_1c | 2;
      iVar3 = FUN_005a16d0(2);
      if (iVar3 != 0) {
        uVar8 = uVar8 | 2;
      }
    }
    if ((uVar7 & 0x4000000) != 0) {
      local_1c = local_1c | 4;
      iVar3 = FUN_005a16d0(4);
      if (iVar3 != 0) {
        uVar8 = uVar8 | 4;
      }
    }
    if (((uVar6 & 1) != 0) && ((uVar6 & 8) != 0)) {
      local_1c = local_1c | 0x10;
      iVar3 = FUN_005a16d0(0x10);
      if (iVar3 != 0) {
        uVar8 = uVar8 | 1;
      }
    }
    if (param_1 != (undefined4 *)0x0) {
      puVar9 = param_1;
      for (iVar3 = 0x11; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar9 = 0;
        puVar9 = puVar9 + 1;
      }
      param_1[0xe] = local_1c;
      uVar6 = uVar4 >> 8 & 0xf;
      param_1[0xf] = uVar8;
      param_1[0xb] = uVar6;
      if (uVar6 == 0xf) {
        param_1[0xb] = (uVar4 & 0xff00000 | 0xf0000) >> 0x10;
      }
      uVar8 = uVar4 >> 4 & 0xf;
      param_1[0xc] = uVar8;
      if (uVar8 == 0xf) {
        param_1[0xc] = 0xf;
      }
      pcVar5 = (char *)&local_18;
      param_1[0xd] = uVar4 & 0xf;
      local_c = 0;
      iVar3 = (int)param_1 - (int)pcVar5;
      do {
        cVar1 = *pcVar5;
        pcVar5[iVar3] = cVar1;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      FUN_005a1830(param_1[0xb]);
      param_1[0x10] = 0x1f;
    }
    return local_1c;
  }
  return 0;
}


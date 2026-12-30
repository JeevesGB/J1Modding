// FUN_00672dd6 at 00672dd6

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00672e6e) */
/* WARNING: Removing unreachable block (ram,0x00672e5c) */
/* WARNING: Removing unreachable block (ram,0x00672e30) */
/* WARNING: Removing unreachable block (ram,0x00672e14) */
/* WARNING: Removing unreachable block (ram,0x00672e09) */

undefined8 FUN_00672dd6(void)

{
  char cVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  uint local_2c;
  char local_28 [16];
  int local_18;
  uint local_14;
  int local_10;
  char cStack_c;
  undefined4 local_8;
  
  cStack_c = '\0';
  builtin_strncpy(local_28,"AuthenticAMD",0xd);
  local_8 = DAT_0070374c;
  cpuid_basic_info(0);
  local_2c = 1;
  piVar6 = (int *)cpuid_basic_info(0);
  local_14 = piVar6[2];
  local_18 = piVar6[1];
  local_10 = piVar6[3];
  if (*piVar6 != 0) {
    iVar4 = cpuid_Version_info(1);
    local_2c = -(uint)((*(uint *)(iVar4 + 8) & 0x800000) != 0) & 0x20 | 3 |
               -(uint)((*(uint *)(iVar4 + 8) & 0x2000000) != 0) & 0x40;
    puVar2 = (uint *)cpuid(0x80000000);
    local_14 = puVar2[2];
    if (0x80000000 < *puVar2) {
      iVar4 = cpuid(0x80000001);
      local_14 = *(uint *)(iVar4 + 8);
      iVar4 = 0xc;
      pcVar5 = local_28;
      piVar6 = &local_18;
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        iVar3 = *piVar6;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        piVar6 = (int *)((int)piVar6 + 1);
      } while (cVar1 == (char)iVar3);
      local_2c = local_2c | 4 | -(uint)((local_14 & 0x80000000) != 0) & 0x80 |
                 -(uint)((local_14 & 0x40000000) != 0) & 0x100 |
                 -(uint)((local_14 & 0x400000) != 0) & 0x200;
    }
  }
  return CONCAT44(local_14,local_2c);
}


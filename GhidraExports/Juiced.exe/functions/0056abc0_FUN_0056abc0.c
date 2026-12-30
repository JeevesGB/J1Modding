// FUN_0056abc0 at 0056abc0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0056acc4) */
/* WARNING: Removing unreachable block (ram,0x0056ac7b) */
/* WARNING: Removing unreachable block (ram,0x0056ac1d) */
/* WARNING: Removing unreachable block (ram,0x0056ac95) */

void __thiscall FUN_0056abc0(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte local_104 [256];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  sVar3 = 0;
  pbVar5 = local_104;
  do {
    *pbVar5 = (byte)sVar3;
    sVar3 = sVar3 + 1;
    pbVar5 = pbVar5 + 1;
  } while (sVar3 < 0x100);
  uVar7 = 0;
  uVar4 = 0;
  pbVar5 = local_104;
  iVar8 = 0x100;
  do {
    uVar6 = uVar7 & 0xff;
    uVar7 = (uint)((longlong)(ulonglong)(uVar6 + 1) % (longlong)param_1);
    uVar4 = *(byte *)(uVar6 + param_2) + uVar4 + (uint)*pbVar5 & 0xff;
    bVar1 = *pbVar5;
    *pbVar5 = local_104[uVar4];
    pbVar5 = pbVar5 + 1;
    iVar8 = iVar8 + -1;
    local_104[uVar4] = bVar1;
  } while (iVar8 != 0);
  sVar3 = 0;
  if (0 < param_4) {
    uVar4 = 0;
    uVar7 = 0;
    iVar8 = 0;
    do {
      bVar1 = *(byte *)(iVar8 + param_3);
      uVar4 = bVar1 + 1 + uVar4 & 0xff;
      uVar7 = local_104[uVar4] + uVar7 & 0xff;
      bVar2 = local_104[uVar4];
      local_104[uVar4] = local_104[uVar7];
      local_104[uVar7] = bVar2;
      sVar3 = sVar3 + 1;
      *(byte *)(iVar8 + param_3) =
           local_104[(uint)local_104[uVar4] + (uint)local_104[uVar7] & 0x800000ff] ^ bVar1;
      iVar8 = (int)sVar3;
    } while (iVar8 < param_4);
  }
  return;
}


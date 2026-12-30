// FUN_00d8d7b0 at 00d8d7b0

/* WARNING: Instruction at (ram,0x00d8d834) overlaps instruction at (ram,0x00d8d830)
    */

char * FUN_00d8d7b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  undefined3 uVar8;
  char *pcVar5;
  int iVar6;
  byte *pbVar7;
  uint extraout_ECX;
  byte bVar9;
  bool in_ZF;
  undefined4 local_c [2];
  
  if (!in_ZF) {
    local_c[0] = param_3;
                    /* WARNING: Call to offcut address within same function */
    uVar4 = func_0x00d8d80f();
    uVar4 = uVar4 & *(uint *)(uVar4 + 0x6700d276);
    uVar8 = (undefined3)(uVar4 >> 8);
    bVar2 = (char)uVar4 + 0x24;
    bVar2 = bVar2 ^ *(byte *)CONCAT31(uVar8,bVar2);
    pcVar5 = (char *)CONCAT31(uVar8,bVar2);
    *pcVar5 = *pcVar5 + bVar2;
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    return pcVar5;
  }
  local_c[0] = param_3;
  bVar9 = local_c < &DAT_00000004;
                    /* WARNING: Call to offcut address within same function */
  iVar6 = func_0x00d8d99b();
  pbVar7 = (byte *)(iVar6 + -1);
  bVar2 = (byte)extraout_ECX & 7;
  *pbVar7 = *pbVar7 << bVar2 | *pbVar7 >> 8 - bVar2;
  bVar1 = (extraout_ECX & 0x1f) != 0;
  cVar3 = ((char)pbVar7 - *(char *)(extraout_ECX + 0x362404)) -
          (!bVar1 & bVar9 | (bVar1 && (*pbVar7 & 1) != 0));
  pcVar5 = (char *)CONCAT31((int3)((uint)pbVar7 >> 8),cVar3);
  *pcVar5 = *pcVar5 + cVar3;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return pcVar5;
}


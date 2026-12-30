// thunk_FUN_01061380 at 00481490

/* WARNING: Instruction at (ram,0x01061418) overlaps instruction at (ram,0x01061417)
    */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int thunk_FUN_01061380(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *unaff_EDI;
  byte in_AF;
  byte bVar4;
  byte in_TF;
  byte bVar5;
  byte in_IF;
  byte bVar6;
  byte in_NT;
  byte bVar7;
  byte in_AC;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte in_ID;
  byte bVar11;
  uint uStack_134;
  
  FUN_005a12c0();
  FUN_0059c000();
  bVar7 = (in_NT & 1) != 0;
  bVar6 = (in_IF & 1) != 0;
  bVar5 = (in_TF & 1) != 0;
  bVar4 = (in_AF & 1) != 0;
  bVar11 = (in_ID & 1) != 0;
  bVar8 = (in_AC & 1) != 0;
  bVar10 = 0;
  bVar9 = 0;
  iVar3 = FUN_00c3c790();
  uVar2 = iVar3 + 1;
  if (uVar2 == 0) {
    iVar3 = 0;
  }
  else {
    uStack_134 = (uint)(bVar7 & 1) * 0x4000 | (uint)SBORROW4(iVar3,-1) * 0x800 |
                 (uint)(bVar6 & 1) * 0x200 | (uint)(bVar5 & 1) * 0x100 |
                 (uint)((int)uVar2 < 0) * 0x80 | (uint)(uVar2 == 0) * 0x40 |
                 (uint)(bVar4 & 1) * 0x10 | (uint)((POPCOUNT(uVar2 & 0xff) & 1U) == 0) * 4 |
                 (uint)(iVar3 != -1) | (uint)(bVar11 & 1) * 0x200000 | (uint)(bVar10 & 1) * 0x100000
                 | (uint)(bVar9 & 1) * 0x80000 | (uint)(bVar8 & 1) * 0x40000;
    FUN_007af270(&DAT_010563ec,&uStack_134);
    LOCK();
    UNLOCK();
    FUN_00c3c790();
    FUN_00c3c790();
  }
  if (*unaff_EDI == 0x10000) {
    iVar1 = unaff_EDI[1];
    uStack_134 = 0x1061445;
    thunk_FUN_01057500();
    if (iVar1 == unaff_EDI[1]) {
      unaff_EDI[0x12] = (int)(unaff_EDI + 2);
      return iVar3;
    }
  }
  return 0;
}


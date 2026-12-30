// FUN_00d2ae80 at 00d2ae80

/* WARNING: Instruction at (ram,0x00d2b346) overlaps instruction at (ram,0x00d2b342)
    */

undefined4 __thiscall FUN_00d2ae80(undefined4 *param_1,uint param_2)

{
  short sVar1;
  undefined1 uVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  uint uVar7;
  int unaff_EBX;
  undefined4 *unaff_EBP;
  int unaff_EDI;
  undefined2 in_SS;
  undefined4 *unaff_FS_OFFSET;
  undefined8 uVar8;
  undefined6 uVar9;
  undefined4 uStack_18;
  undefined4 *local_14;
  undefined4 local_10;
  undefined *puStack_c;
  undefined4 local_8;
  undefined4 local_4;
  char *pcVar6;
  
  while( true ) {
    local_8._0_1_ = 0xff;
    local_8._1_3_ = 0xffffff;
    puStack_c = &DAT_00dd4fa7;
    local_10 = *unaff_FS_OFFSET;
    *unaff_FS_OFFSET = &local_10;
    *param_1 = &PTR_LAB_010424b8;
    local_14 = param_1;
    local_4 = (undefined1 *)unaff_EBP;
    if (&uStack_18 < &DAT_00000004) break;
    param_1 = (undefined4 *)0xc3a21372;
    unaff_EBP = &local_4;
  }
  do {
    uStack_18 = 0;
    FUN_00932cc0();
    local_8._0_1_ = 0;
    local_8._1_3_ = 0;
  } while (&DAT_00000004 <= &uStack_18);
  do {
    uStack_18 = 0;
    FUN_00932620();
    local_8._0_1_ = 1;
    uVar4 = (undefined1)local_8;
  } while (&DAT_00000004 <= &uStack_18);
  do {
    local_8._0_1_ = uVar4;
    uStack_18 = 0;
    FUN_00932620();
    local_8._0_1_ = 2;
    uVar4 = (undefined1)local_8;
    local_8._0_1_ = 2;
    uVar2 = (undefined1)local_8;
  } while (&DAT_00000004 <= &uStack_18);
  do {
    local_8._0_1_ = uVar2;
    uStack_18 = 0;
    FUN_00932620();
    local_8._0_1_ = 3;
    uVar2 = (undefined1)local_8;
    local_8._0_1_ = 3;
    uVar4 = (undefined1)local_8;
  } while (&DAT_00000004 <= &uStack_18);
  do {
    local_8._0_1_ = uVar4;
    uStack_18 = 0;
    FUN_00932cc0();
    local_8._0_1_ = 4;
    uStack_18 = 0;
    FUN_00932cc0();
    local_8._0_1_ = 5;
    uStack_18 = 0;
    FUN_00932620();
    local_8._0_1_ = 6;
    uStack_18 = 0;
    FUN_00932cc0();
    local_8._0_1_ = 7;
    uStack_18 = 0;
    FUN_00932620();
    local_8._0_1_ = 8;
    uStack_18 = 0;
    FUN_00932620();
    local_8._0_1_ = 9;
    uStack_18 = 0;
    FUN_00932620();
    local_8._0_1_ = 10;
    uStack_18 = 0;
    FUN_00932620();
    local_8._0_1_ = 0xb;
    uVar4 = (undefined1)local_8;
    local_8._0_1_ = 0xb;
  } while (&DAT_00000004 <= &uStack_18);
  do {
    uStack_18 = 0;
    FUN_00c39ef0();
    local_14[1] = 0;
    local_14[0xf] = 0;
    local_14[0x10] = 0;
  } while (&DAT_00000004 <= &uStack_18);
  do {
    uStack_18 = 0;
    FUN_00c39ef0();
    uStack_18 = 0;
    FUN_00c39ef0();
    uStack_18 = 0;
    FUN_00c39ef0();
    local_14[0x61] = 0;
  } while (&DAT_00000004 <= &uStack_18);
  do {
    uStack_18 = 0;
    FUN_00c39ef0();
  } while (&DAT_00000004 <= &uStack_18);
  do {
    uStack_18 = 0;
    FUN_00c39ef0();
    uStack_18 = 1;
    FUN_00c39ef0();
    uStack_18 = 1;
    FUN_00c39ef0();
    uStack_18 = 0;
  } while (&DAT_00000004 <= &uStack_18);
  FUN_00c39ef0();
  uStack_18 = 0;
                    /* WARNING: Call to offcut address within same function */
  uVar8 = func_0x00d2b2a7();
  if ((param_2 & 0x80) != 0) {
    *(char *)(unaff_EBX + -0x7f) = *(char *)(unaff_EBX + -0x7f) + (char)unaff_EBX;
    cVar3 = (char)uVar8 + '$';
    pcVar6 = (char *)CONCAT31((int3)((ulonglong)uVar8 >> 8),cVar3);
    *pcVar6 = *pcVar6 + cVar3;
    LOCK();
    UNLOCK();
    local_4 = (undefined1 *)
              CONCAT22((ushort)((param_2 & 0x200000) != 0) * 0x20 |
                       (ushort)((param_2 & 0x40000) != 0) * 4,in_SS);
    local_8 = 0xd2b2da;
    func_0x17230b77();
    local_4 = (undefined1 *)0x20078;
    local_8 = 0xd2b2f2;
    uVar9 = func_0xed560b8f();
    uVar7 = (uint)uVar9 & 0xffffff1c;
    uVar4 = (undefined1)uVar7;
    *(undefined1 *)(unaff_EDI + 1 + (uint)((param_2 & 0x400) != 0) * -2) = uVar4;
    out((short)((uint6)uVar9 >> 0x20),uVar4);
    sVar1 = 0x78;
    do {
      sVar1 = sVar1 + -1;
    } while (sVar1 != 0);
    LOCK();
    UNLOCK();
    return CONCAT31((int3)(uVar7 >> 8),
                    *(undefined1 *)
                     (CONCAT22((short)((uint)unaff_EBX >> 0x10),
                               CONCAT11((char)((uint)unaff_EBX >> 8) * '\x02' & (byte)uVar9,
                                        (char)unaff_EBX)) + ((uint)uVar9 & 0x1c)));
  }
                    /* WARNING: Could not recover jumptable at 0x00d2b26d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (*(code *)*(undefined4 *)((ulonglong)uVar8 >> 0x20))();
  return uVar5;
}


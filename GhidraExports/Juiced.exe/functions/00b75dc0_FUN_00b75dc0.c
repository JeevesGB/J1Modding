// FUN_00b75dc0 at 00b75dc0

/* WARNING: Instruction at (ram,0x00b75f97) overlaps instruction at (ram,0x00b75f94)
    */
/* WARNING: Removing unreachable block (ram,0x00b75f28) */
/* WARNING: Removing unreachable block (ram,0x00b75f36) */
/* WARNING: Removing unreachable block (ram,0x00b75f38) */
/* WARNING: Removing unreachable block (ram,0x00b75ee0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00b75dc0(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  size_t _Size;
  undefined4 extraout_EDX;
  undefined1 *unaff_EBP;
  undefined4 unaff_ESI;
  undefined1 **ppuVar2;
  undefined4 unaff_EDI;
  undefined1 *puVar3;
  undefined2 in_SS;
  byte bVar4;
  byte bVar5;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined4 uStack_b745;
  undefined4 local_4;
  
  local_4 = (undefined4 *)unaff_EBP;
  do {
    PTR_IMAGE_DOS_HEADER_00e8d9a8 = (undefined *)(*DAT_0104d5e6)(0);
    _DAT_00e8c1c8 = DAT_0104d5be;
    local_4 = &local_4;
    param_1 = unaff_EDI;
    param_2 = unaff_ESI;
  } while (&DAT_00000004 <= &stack0x00000004);
  _Size = (DAT_00f966d4 ^ 0x8028ea3f) * 4 + 0x27730b3c;
  local_4 = (undefined4 *)0xb75e45;
  local_4 = _malloc(_Size);
  ppuVar2 = &DAT_00f966d8;
  puVar3 = (undefined1 *)local_4;
  for (; _Size != 0; _Size = _Size - 1) {
    *puVar3 = *(undefined1 *)ppuVar2;
    ppuVar2 = (undefined1 **)((int)ppuVar2 + 1);
    puVar3 = puVar3 + 1;
  }
  do {
    DAT_00f966d8 = (undefined1 *)local_4;
                    /* WARNING: Read-only address (ram,0x00b75e8a) is written */
                    /* WARNING: Read-only address (ram,0x00b75e8b) is written */
                    /* WARNING: Read-only address (ram,0x00b75e8a) is written */
    uRam00b75e8a = 0xf;
                    /* WARNING: Read-only address (ram,0x00b75e8b) is written */
    uRam00b75e8b = 0xa2;
    local_4 = (undefined4 *)0x0;
  } while (&DAT_00000004 <= &stack0x00000004);
  bVar5 = 0;
  bVar4 = 1;
  local_4 = (undefined4 *)
            CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                     (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS);
  func_0x1707b7b2();
  sVar1 = 0x6c;
  do {
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  if ((bVar4 & 1) != 0 || (bVar5 & 1) != 0) {
    return CONCAT44(extraout_EDX,uStack_b745);
  }
  return CONCAT44(extraout_EDX,uStack_b745);
}


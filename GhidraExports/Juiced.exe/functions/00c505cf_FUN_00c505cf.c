// FUN_00c505cf at 00c505cf

undefined8 __fastcall FUN_00c505cf(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  byte abStack_65 [17];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint *puStack_48;
  undefined4 uStack_44;
  int iStack_40;
  uint local_28 [9];
  
  bVar4 = (undefined1 *)0x23 < &stack0xfffffffc;
  iStack_40 = 0xc505df;
  FUN_00c50151();
  if (bVar4) {
    if (DAT_00f12734 == (code *)0x0) {
      iStack_40 = 0xc50600;
      iVar3 = FUN_00c50278();
      if (iVar3 == 0) {
        uVar2 = 0xfffffffe;
        goto LAB_00c505e9;
      }
    }
    iStack_40 = 0;
    uStack_44 = 0x24;
    uStack_4c = 0x17;
    uStack_50 = 0xffffffff;
    uStack_54 = 0xc5061e;
    puStack_48 = local_28;
    iVar3 = (*DAT_00f12734)();
    if (iVar3 == 0) {
      if ((*(char *)(param_3 + 1) == ':') &&
         (((*(char *)(param_3 + 2) == '\\' || (*(char *)(param_3 + 2) == '/')) &&
          (*(char *)(param_3 + 3) == '\0')))) {
        iStack_40 = 0xc5064d;
        iVar3 = FUN_00c4ee92();
        bVar1 = (byte)iVar3;
        if ((0x40 < bVar1) && (bVar1 < 0x5b)) {
          if (((local_28[0] & 1 << (bVar1 + 0xbf & 0x1f)) == 0) ||
             (uVar2 = (uint)*(byte *)(iVar3 + -0x3d + (int)local_28), uVar2 == 1)) {
            uVar2 = 0;
          }
          goto LAB_00c505e9;
        }
      }
      uVar2 = 1;
    }
    else {
      uVar2 = 0xfffffffd;
    }
  }
  else {
    iStack_40 = param_3;
    uStack_44 = 0xc505e9;
    uVar2 = FUN_00c6164a();
  }
LAB_00c505e9:
  return CONCAT44(param_2,uVar2);
}


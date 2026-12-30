// thunk_FUN_01057f50 at 00474f90

/* WARNING: Instruction at (ram,0x010580a1) overlaps instruction at (ram,0x010580a0)
    */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_01057f50(void)

{
  int iVar1;
  int unaff_EDI;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  int iStack_34;
  int iStack_30;
  uint uStack_2c;
  uint uStack_28;
  undefined *puStack_24;
  
  puStack_24 = &DAT_006ee9c4;
  uStack_28 = 0x1057f72;
  FUN_0059c000();
  puStack_24 = (undefined *)0x1057f7f;
  iVar1 = FUN_005a9910();
  if (iVar1 != 0) {
    FUN_0049a580();
    iVar1 = *(int *)(iVar1 + 0x108);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
      *(undefined4 *)(iVar1 + 0x18) = 1;
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(undefined4 *)(iVar1 + 0x20) = 0;
      *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
    }
  }
  if ((*(int *)(unaff_EDI + 0x10) != 9999) && (*(int *)(unaff_EDI + 0x10) == 0)) {
    in_NT = (in_NT & 1) != 0;
    in_IF = (in_IF & 1) != 0;
    in_TF = (in_TF & 1) != 0;
    in_AF = (in_AF & 1) != 0;
    in_ID = (in_ID & 1) != 0;
    in_AC = (in_AC & 1) != 0;
    in_VIP = 0;
    in_VIF = 0;
    LOCK();
    UNLOCK();
  }
  puStack_24 = (undefined *)0x1057ffa;
  FUN_005aa0c0();
  puStack_24 = (undefined *)0x105801e;
  FUN_005aa0c0();
  puStack_24 = (undefined *)0x1058055;
  FUN_005aa0c0();
  if (*(int *)(unaff_EDI + 0x1c) == 9999) {
    puStack_24 = (undefined *)
                 ((uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100
                  | 0x40 | (uint)(in_AF & 1) * 0x10 | 4 | (uint)(in_ID & 1) * 0x200000 |
                  (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
                 (uint)(in_AC & 1) * 0x40000);
    uStack_28 = 0x41a0586a;
    uStack_2c = 0x5bd12d37;
    iStack_30 = 0x49e0000;
    iStack_34 = 0x10b84973;
    iVar1 = FUN_007af270(&DAT_01056254,&iStack_34);
    uStack_28 = (iVar1 - iStack_34) - iStack_30 ^ uStack_2c ^ uStack_28;
    LOCK();
    UNLOCK();
  }
  else if (*(int *)(unaff_EDI + 0x1c) == 0) {
    LOCK();
    UNLOCK();
  }
  puStack_24 = (undefined *)0x1058113;
  FUN_005aa0c0();
  return;
}


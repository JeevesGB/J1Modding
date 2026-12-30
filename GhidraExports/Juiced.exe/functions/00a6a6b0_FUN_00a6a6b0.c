// FUN_00a6a6b0 at 00a6a6b0

/* WARNING: Instruction at (ram,0x00a6a706) overlaps instruction at (ram,0x00a6a702)
    */

ulonglong __fastcall FUN_00a6a6b0(undefined4 param_1)

{
  char *pcVar1;
  int unaff_EBX;
  bool in_ZF;
  char in_SF;
  char in_OF;
  ulonglong uVar2;
  
  if (in_ZF || in_OF != in_SF) {
                    /* WARNING: Call to offcut address within same function */
    pcVar1 = (char *)func_0x00a6a6e0(param_1);
    DAT_3500a676 = (char)pcVar1;
    *pcVar1 = *pcVar1 + DAT_3500a676;
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    return CONCAT44(0x2404819e,(uint)pcVar1 ^ 0x24);
  }
                    /* WARNING: Call to offcut address within same function */
  uVar2 = func_0x00a6a93c();
  *(char *)(unaff_EBX + 0x4818f89) = *(char *)(unaff_EBX + 0x4818f89) + (char)unaff_EBX;
  pcVar1 = (char *)((uint)uVar2 & 0xffffff37);
  *pcVar1 = *pcVar1 + (char)pcVar1;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return uVar2 & 0xffffffffffffff37 ^ 0x24;
}


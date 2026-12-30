// FUN_00ac8e8b at 00ac8e8b

/* WARNING: Instruction at (ram,0x00ac8e9f) overlaps instruction at (ram,0x00ac8e9c)
    */

byte __fastcall FUN_00ac8e8b(undefined4 param_1,undefined2 param_2)

{
  undefined1 uVar1;
  byte in_AL;
  undefined1 *unaff_EDI;
  
  uVar1 = in(param_2);
  *unaff_EDI = uVar1;
  return in_AL & 8;
}


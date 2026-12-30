// FUN_005d65e6 at 005d65e6

undefined4 __fastcall FUN_005d65e6(undefined4 param_1,int param_2)

{
  ushort uVar1;
  int unaff_EBP;
  bool in_ZF;
  undefined4 uStack_4;
  
  if (in_ZF) {
    if (*(int *)(unaff_EBP + 8) == param_2) {
      return 1;
    }
  }
  else if ((*(int *)(unaff_EBP + 0xc) == -0x100000) && (*(int *)(unaff_EBP + 8) == param_2)) {
    return 2;
  }
  uVar1 = (ushort)*(undefined4 *)(unaff_EBP + 0xe) & 0x7ff8;
  if (uVar1 == 0x7ff8) {
    uStack_4 = 3;
  }
  else {
    if ((uVar1 != 0x7ff0) ||
       (((*(uint *)(unaff_EBP + 0xc) & 0x7ffff) == 0 && (*(int *)(unaff_EBP + 8) == param_2)))) {
      return 0;
    }
    uStack_4 = 4;
  }
  return uStack_4;
}


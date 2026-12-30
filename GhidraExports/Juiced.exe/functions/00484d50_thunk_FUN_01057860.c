// thunk_FUN_01057860 at 00484d50

int __fastcall thunk_FUN_01057860(undefined4 param_1,uint param_2)

{
  uint uVar1;
  short *psVar2;
  int unaff_EBX;
  short *unaff_EDI;
  
  uVar1 = 0;
  if (param_2 != 0) {
    psVar2 = unaff_EDI;
    do {
      if (*(short *)((int)psVar2 + (unaff_EBX - (int)unaff_EDI)) != *psVar2) {
        return (-(uint)(*(ushort *)(unaff_EBX + uVar1 * 2) < (ushort)unaff_EDI[uVar1]) & 0xfffffffe)
               + 1;
      }
      uVar1 = uVar1 + 1;
      psVar2 = psVar2 + 1;
    } while (uVar1 < param_2);
  }
  return 0;
}


// FUN_004b7390 at 004b7390

void FUN_004b7390(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_EDI;
  
  iVar2 = SUB_0075dc74;
  iVar3 = DAT_00727c20;
  if (*(int *)(*(int *)(DAT_00727c20 + 0x78) + 0x1c) == 9) {
    if (param_1 != 1) {
      unaff_EDI[999] = 0;
      thunk_FUN_0105f1a0(unaff_EDI + 5,unaff_EDI + 4);
      param_1 = *(int *)(*(int *)(iVar3 + 0x78) + 0x6c);
LAB_004b7456:
      iVar3 = thunk_FUN_01068dc0(*(undefined4 *)
                                  (*(int *)(*(int *)(iVar2 + 0x80) + 8 + unaff_EDI[0x20d] * 4) +
                                   0x2e4 + param_1 * 0x1c));
      if (iVar3 != 0) {
        thunk_FUN_01057da0(*(undefined4 *)(iVar2 + 0x80),unaff_EDI[5],unaff_EDI[4],param_1);
        thunk_FUN_0106a1b0(unaff_EDI[0x20d],&DAT_0075fd00,0,0,0);
        unaff_EDI[3] = 1;
        return;
      }
      thunk_FUN_0106a1b0(unaff_EDI[0x20d],&DAT_0075fd00,0,0,0);
      return;
    }
    *unaff_EDI = 0;
    iVar3 = _rand();
  }
  else {
    if (param_1 != 3) {
      unaff_EDI[999] = 0;
      thunk_FUN_0105f1a0(unaff_EDI + 5,unaff_EDI + 4);
      goto LAB_004b7456;
    }
    *unaff_EDI = 0;
    iVar3 = _rand();
  }
  iVar2 = SUB_0075dc74;
  fVar1 = (float)iVar3;
  if (iVar3 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  unaff_EDI[1] = fVar1 * 0.0003051851 + 5.0;
  if (*(int *)(iVar2 + 0x4c) != 0) {
    FUN_0040b5d0();
  }
  unaff_EDI[999] = 0;
  unaff_EDI[1000] = 0;
  return;
}


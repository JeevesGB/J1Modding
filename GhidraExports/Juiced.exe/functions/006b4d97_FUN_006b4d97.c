// FUN_006b4d97 at 006b4d97

undefined4 FUN_006b4d97(void)

{
  EHExceptionRecord *pEVar1;
  int in_EAX;
  undefined4 uVar2;
  int unaff_EBP;
  _s_FuncInfo *unaff_ESI;
  
  if (in_EAX != 0x19930520) {
    _inconsistency();
  }
  pEVar1 = *(EHExceptionRecord **)(unaff_EBP + 8);
  if (((byte)pEVar1[4] & 0x66) == 0) {
    if (*(int *)(unaff_ESI + 0xc) != 0) {
      if (((*(int *)pEVar1 == -0x1f928c9d) && (0x19930520 < *(uint *)(pEVar1 + 0x14))) &&
         (*(code **)(*(int *)(pEVar1 + 0x1c) + 8) != (code *)0x0)) {
        uVar2 = (**(code **)(*(int *)(pEVar1 + 0x1c) + 8))
                          (pEVar1,*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10)
                           ,*(undefined4 *)(unaff_EBP + 0x14));
        return uVar2;
      }
      FindHandler(pEVar1,*(EHRegistrationNode **)(unaff_EBP + 0xc),*(_CONTEXT **)(unaff_EBP + 0x10),
                  *(void **)(unaff_EBP + 0x14),unaff_ESI,(uchar)*(undefined4 *)(unaff_EBP + 0x24),
                  *(int *)(unaff_EBP + 0x1c),*(EHRegistrationNode **)(unaff_EBP + 0x20));
    }
  }
  else if ((*(int *)(unaff_ESI + 4) != 0) && (*(int *)(unaff_EBP + 0x1c) == 0)) {
    ___FrameUnwindToState(*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x14));
  }
  return 1;
}


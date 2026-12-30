// FUN_0051b850 at 0051b850

void __fastcall FUN_0051b850(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 unaff_EBX;
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = 1;
  *unaff_ESI = &PTR_FUN_006f72c4;
  unaff_ESI[2] = 0;
  unaff_ESI[4] = param_1;
  unaff_ESI[5] = 0;
  unaff_ESI[6] = 0;
  unaff_ESI[3] = param_2;
  if (param_1 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  FUN_0051d1c0(*(undefined4 *)(unaff_ESI[3] + 0x204),unaff_EBX,unaff_ESI + 2);
  uVar1 = FUN_0051b760();
  unaff_ESI[6] = uVar1;
  return;
}


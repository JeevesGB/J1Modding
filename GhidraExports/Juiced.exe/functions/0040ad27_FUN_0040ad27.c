// FUN_0040ad27 at 0040ad27

void __fastcall FUN_0040ad27(int param_1)

{
  int *in_EAX;
  undefined1 *puVar1;
  undefined4 *unaff_ESI;
  bool bVar2;
  
  unaff_ESI[1] = 0;
  param_1 = param_1 + 1;
  bVar2 = *in_EAX == DAT_007181d4;
  unaff_ESI[2] = *in_EAX;
  if (bVar2) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[3] = 0;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    thunk_FUN_0040aef3();
  }
  puVar1 = (undefined1 *)FUN_004eea60(param_1);
  *unaff_ESI = puVar1;
  unaff_ESI[1] = puVar1;
  unaff_ESI[3] = puVar1 + param_1;
  *puVar1 = 0;
  return;
}


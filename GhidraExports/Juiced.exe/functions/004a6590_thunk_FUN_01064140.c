// thunk_FUN_01064140 at 004a6590

int __fastcall thunk_FUN_01064140(int *param_1)

{
  int in_EAX;
  int iVar1;
  int *unaff_ESI;
  
  *param_1 = *param_1 + in_EAX;
  iVar1 = *unaff_ESI / 0xc;
  if ((int)(&DAT_00717ed4)[*unaff_ESI % 0xc] <= *param_1) {
    do {
      *param_1 = *param_1 - (&DAT_00717ed4)[*unaff_ESI % 0xc];
      *unaff_ESI = *unaff_ESI + 1;
      iVar1 = *param_1;
    } while ((int)(&DAT_00717ed4)[*unaff_ESI % 0xc] <= iVar1);
  }
  return iVar1;
}


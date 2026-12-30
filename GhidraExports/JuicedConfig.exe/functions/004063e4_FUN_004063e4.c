// FUN_004063e4 at 004063e4

void __fastcall FUN_004063e4(undefined4 *param_1)

{
  *param_1 = &type_info::vftable;
  if ((void *)param_1[1] != (void *)0x0) {
    _free((void *)param_1[1]);
  }
  return;
}


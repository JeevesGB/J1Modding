// FUN_005565e0 at 005565e0

/* WARNING: Removing unreachable block (ram,0x005565f8) */
/* WARNING: Removing unreachable block (ram,0x0055661a) */

void __fastcall FUN_005565e0(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_006f91d4;
  param_1[6] = param_1[5];
  param_1[2] = param_1[1];
  if (param_1[5] != 0) {
    FUN_0059ade0();
  }
  if (param_1[1] == 0) {
    return;
  }
  FUN_0059ade0();
  return;
}


// FUN_004fb3e0 at 004fb3e0

undefined4 * FUN_004fb3e0(undefined4 *param_1)

{
  int *in_EAX;
  int *piVar1;
  bool bVar2;
  undefined1 local_18 [8];
  int local_10;
  int local_8;
  int local_4;
  
  bVar2 = DAT_0075e02c != DAT_007181d4;
  param_1[1] = 1;
  *param_1 = &PTR_LAB_006f5ed0;
  if (bVar2) {
    DAT_0075e02c = DAT_0075e02c + 1;
    FUN_004fbbc0();
    local_10 = *in_EAX;
    if (local_10 != 0) {
      piVar1 = in_EAX + 2;
      do {
        local_4 = piVar1[1];
        local_8 = *piVar1;
        FUN_004fbc60(param_1 + 2,local_18);
        local_10 = in_EAX[4];
        in_EAX = in_EAX + 4;
        piVar1 = piVar1 + 4;
      } while (local_10 != 0);
    }
    return param_1;
  }
  DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
  __break();
}


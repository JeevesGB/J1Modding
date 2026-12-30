// FUN_004237b0 at 004237b0

/* WARNING: Removing unreachable block (ram,0x004237f5) */

void FUN_004237b0(void)

{
  undefined4 *puVar1;
  undefined4 *in_EAX;
  uint uVar2;
  
  *in_EAX = &PTR_FUN_006ee1c0;
  uVar2 = 0;
  if ((int)(in_EAX[10] - in_EAX[9]) >> 2 != 0) {
    do {
      puVar1 = *(undefined4 **)(in_EAX[9] + uVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)((int)(in_EAX[10] - in_EAX[9]) >> 2));
  }
  in_EAX[10] = in_EAX[9];
  if (in_EAX[9] != 0) {
    FUN_0059ade0();
  }
  FUN_0041b990();
  return;
}


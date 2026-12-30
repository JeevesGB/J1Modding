// thunk_FUN_01060dc0 at 00473cd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_01060dc0(void)

{
  int *piVar1;
  int in_EAX;
  
  if (DAT_00714d20 != -1) {
    piVar1 = (int *)(DAT_0079d29c + DAT_00714d20 * 0x18);
    *piVar1 = *piVar1 + -1;
  }
  _DAT_0075de80 = 1;
  DAT_00714d20 = in_EAX;
  if (in_EAX != -1) {
    piVar1 = (int *)(DAT_0079d29c + in_EAX * 0x18);
    *piVar1 = *piVar1 + 1;
  }
  return;
}


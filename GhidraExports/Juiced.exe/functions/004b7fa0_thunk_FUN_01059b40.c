// thunk_FUN_01059b40 at 004b7fa0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall thunk_FUN_01059b40(int param_1)

{
  int in_EAX;
  
  if ((int)*(char *)(param_1 + 0x33) <= *(int *)(in_EAX + 0x5f0)) {
    if (((int)*(char *)(param_1 + 0x33) <= *(int *)(in_EAX + 0x510)) &&
       (((*(int *)(*(int *)(*(int *)(*(int *)(PTR_DAT_01056ca8 + -FUN_005d8894) + 0x80) + 8 +
                           *(char *)(param_1 + 0xc) * 4) + 0x58) != 0 ||
         (*(int *)(param_1 + 0x10) == 2)) || (*(char *)(param_1 + 5) != '\0')))) {
      thunk_FUN_01069aa0();
      if (((param_1 != 0) && (param_1 != 1)) && (param_1 != 7)) {
        return 1;
      }
    }
  }
  return 0;
}


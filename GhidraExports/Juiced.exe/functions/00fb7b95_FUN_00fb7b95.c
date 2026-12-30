// FUN_00fb7b95 at 00fb7b95

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00fb7b95(void)

{
  if ((_DAT_10009a74 == 1) || ((_DAT_10009a74 == 0 && (_DAT_10009a78 == 1)))) {
    FUN_00fb7bce(0xfc);
    if (_DAT_10009bc8 != (code *)0x0) {
      (*_DAT_10009bc8)();
    }
    FUN_00fb7bce(0xff);
  }
  return;
}


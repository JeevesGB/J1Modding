// FUN_00fb7147 at 00fb7147

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00fb7147(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_00fb7d21();
  _DAT_10007068 = (*_DAT_10006044)();
  if (_DAT_10007068 != -1) {
    puVar1 = (undefined4 *)FUN_00fb7e2c(1,0x74);
    if (puVar1 != (undefined4 *)0x0) {
      iVar2 = (*_DAT_10006040)(_DAT_10007068,puVar1);
      if (iVar2 != 0) {
        FUN_00fb71b9(puVar1);
        uVar3 = (*_DAT_1000603c)();
        puVar1[1] = 0xffffffff;
        *puVar1 = uVar3;
        return 1;
      }
    }
  }
  return 0;
}


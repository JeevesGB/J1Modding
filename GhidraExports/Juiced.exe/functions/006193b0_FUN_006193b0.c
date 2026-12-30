// FUN_006193b0 at 006193b0

uint FUN_006193b0(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  
  uVar2 = FUN_006183a1(param_2);
  if ((uVar2 != 0) && (puVar1 = (uint *)(uVar2 + 0x28), param_3 < *puVar1)) {
    do {
      uVar2 = *(uint *)(uVar2 + 0x2c);
      param_3 = param_3 + 1;
    } while (param_3 < *puVar1);
    return ~uVar2;
  }
  return 0;
}


// FUN_00b8a410 at 00b8a410

undefined4 FUN_00b8a410(code *param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_10 [4];
  byte local_c;
  int local_8;
  
  local_8 = 0;
  if (param_1 == (code *)0x0) {
    uVar2 = 2;
  }
  else {
    FUN_00b8a360(local_10,6);
    local_10[0] = 0x1b;
    bVar1 = local_c | 1;
    if (local_8 != 0) {
      bVar1 = local_c | 3;
    }
    local_c = bVar1;
    iVar3 = (*param_1)(param_2,local_10,6,0,0);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}


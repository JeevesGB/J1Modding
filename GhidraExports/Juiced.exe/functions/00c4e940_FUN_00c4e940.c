// FUN_00c4e940 at 00c4e940

undefined4 FUN_00c4e940(undefined2 *param_1,undefined2 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined2 local_c;
  undefined2 local_a;
  undefined4 local_8;
  
  local_10 = 8;
  uVar1 = FUN_00c47e10(2,0,0,&local_c,&local_10);
  if (param_1 != (undefined2 *)0x0) {
    *param_1 = local_c;
  }
  if (param_2 != (undefined2 *)0x0) {
    *param_2 = local_a;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = local_8;
  }
  return uVar1;
}


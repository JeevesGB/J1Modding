// FUN_00568060 at 00568060

undefined4 FUN_00568060(int param_1,undefined4 param_2,code *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  if ((param_1 == 0) && (param_1 = DAT_0075e470, DAT_0075e470 == 0)) {
    return param_4;
  }
  puVar1 = (undefined4 *)(*param_3)(*(undefined4 *)(param_1 + 0xc),param_2,&param_4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_0056d860(param_2,0,&param_4);
  }
  return *puVar1;
}


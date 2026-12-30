// FUN_00614d7b at 00614d7b

undefined4 FUN_00614d7b(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x8876086c;
  }
  else {
    *param_2 = *(undefined4 *)(param_1 + 0xc);
    (**(code **)(**(int **)(param_1 + 0xc) + 4))(*(int **)(param_1 + 0xc));
    uVar1 = 0;
  }
  return uVar1;
}


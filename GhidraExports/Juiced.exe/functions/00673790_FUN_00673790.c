// FUN_00673790 at 00673790

void FUN_00673790(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x1c);
  *(undefined4 **)(param_1 + 0x1a8) = puVar1;
  *puVar1 = FUN_00673630;
  puVar1[1] = FUN_00673760;
  puVar1[2] = 0;
  FUN_00673480();
  return;
}


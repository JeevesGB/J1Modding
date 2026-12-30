// FUN_00675b70 at 00675b70

void FUN_00675b70(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x20);
  *(undefined4 **)(param_1 + 0x164) = puVar1;
  *puVar1 = FUN_00675870;
  puVar1[1] = FUN_006758c0;
  puVar1[2] = FUN_006759c0;
  puVar1[3] = FUN_00675a90;
  puVar1[4] = FUN_00675ab0;
  puVar1[5] = FUN_006757a0;
  puVar1[6] = FUN_00675830;
  puVar1[7] = 0;
  return;
}


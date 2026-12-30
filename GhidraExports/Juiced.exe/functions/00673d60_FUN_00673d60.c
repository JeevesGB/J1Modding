// FUN_00673d60 at 00673d60

void FUN_00673d60(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,0,0x1c);
  *(undefined4 **)(param_1 + 0x1b8) = puVar1;
  *puVar1 = FUN_00673c20;
  puVar1[1] = FUN_00673cf0;
  puVar1[2] = FUN_00673be0;
  puVar1[3] = FUN_00673d40;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 1;
  return;
}


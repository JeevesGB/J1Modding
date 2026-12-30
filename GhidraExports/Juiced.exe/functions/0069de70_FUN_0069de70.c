// FUN_0069de70 at 0069de70

void FUN_0069de70(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0xe8);
  *puVar1 = FUN_0069dd10;
  puVar1[1] = FUN_0069d940;
  *(undefined4 **)(param_1 + 0x1c0) = puVar1;
  puVar1[0xe] = 0;
  puVar1[10] = 0;
  puVar1[0xf] = 0;
  puVar1[0xb] = 0;
  puVar1[0x10] = 0;
  puVar1[0xc] = 0;
  puVar1[0x11] = 0;
  puVar1[0xd] = 0;
  return;
}


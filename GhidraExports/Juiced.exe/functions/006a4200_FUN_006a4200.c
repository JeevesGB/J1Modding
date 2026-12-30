// FUN_006a4200 at 006a4200

void FUN_006a4200(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x6c);
  *puVar1 = FUN_006a4080;
  *(undefined4 **)(param_1 + 0x174) = puVar1;
  puVar1[0x13] = 0;
  puVar1[0x17] = 0;
  puVar1[0x14] = 0;
  puVar1[0x18] = 0;
  puVar1[0x15] = 0;
  puVar1[0x19] = 0;
  puVar1[0x16] = 0;
  puVar1[0x1a] = 0;
  puVar1[0x10] = 0;
  return;
}


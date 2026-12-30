// FUN_005e3bd3 at 005e3bd3

undefined4 FUN_005e3bd3(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  FUN_005e23a6(puVar1[6],0x1000,&param_1);
  *puVar1 = puVar1[6];
  puVar1[1] = 0x1000;
  return 1;
}


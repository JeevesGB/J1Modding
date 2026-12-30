// FUN_005e38d6 at 005e38d6

undefined4 FUN_005e38d6(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  *puVar1 = puVar1[7];
  puVar1[1] = puVar1[8];
  return 1;
}


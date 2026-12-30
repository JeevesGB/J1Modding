// FUN_00f776c8 at 00f776c8

undefined8 __fastcall FUN_00f776c8(undefined4 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined4 in_EAX;
  int unaff_EBX;
  
  *(undefined4 *)(unaff_EBX + 0x1c) = 0xc;
  puVar1 = *(undefined2 **)(unaff_EBX + 0xc);
  *puVar1 = 1;
  puVar1[2] = 2;
  puVar1[4] = 1;
  return CONCAT44(param_2,in_EAX);
}


// FUN_00c51270 at 00c51270

undefined8 __fastcall FUN_00c51270(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  undefined4 in_EAX;
  
  for (; bVar1 = *param_3, bVar1 != 0; param_3 = param_3 + 1) {
    if ((0x40 < bVar1) && (bVar1 < 0x5b)) {
      *param_3 = bVar1 + 0x20;
    }
  }
  return CONCAT44(param_2,in_EAX);
}


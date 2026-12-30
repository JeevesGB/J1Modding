// FUN_004bd6d0 at 004bd6d0

undefined4 FUN_004bd6d0(void)

{
  undefined4 *in_EAX;
  int iVar1;
  
  FUN_004a2240();
  FUN_004a6330();
  FUN_004b7ad0();
  FUN_004b5fb0();
  iVar1 = *(int *)(DAT_00727c20 + 0x70);
  (**(code **)*in_EAX)(iVar1 + 0x27ec,0x27c0);
  (**(code **)*in_EAX)(iVar1 + 0x4fac,4);
  (**(code **)*in_EAX)(iVar1 + 0x27e0,4);
  iVar1 = *(int *)(DAT_00727c20 + 0x78);
  (**(code **)*in_EAX)(iVar1 + 0x24,0x36);
  (**(code **)*in_EAX)(iVar1 + 0x60,4);
  iVar1 = *(int *)(DAT_00727c20 + 0x7c);
  (**(code **)*in_EAX)(iVar1 + 0x708,4);
  (**(code **)*in_EAX)(iVar1,0x708);
  iVar1 = 8;
  do {
    FUN_004a7840();
    iVar1 = iVar1 + 4;
  } while (iVar1 < 0x2c);
  iVar1 = 0;
  do {
    FUN_004a9e90();
    iVar1 = iVar1 + 1;
  } while (iVar1 < 4);
  return 1;
}


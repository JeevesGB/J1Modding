// FUN_005914e0 at 005914e0

undefined4 __fastcall FUN_005914e0(int param_1)

{
  int in_EAX;
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = *(uint *)(in_EAX + 0x18);
  if ((local_10 & 3) != 0) {
    local_18 = 0x18;
    local_14 = 0x10;
    local_c = 2;
    local_8 = 0xfffffc18;
    local_4 = 1000;
    iVar1 = (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x40) + 0x18))
                      ((int *)**(undefined4 **)(param_1 + 0x40),4,&local_18);
    if (iVar1 < 0) {
      return 0;
    }
  }
  return 1;
}


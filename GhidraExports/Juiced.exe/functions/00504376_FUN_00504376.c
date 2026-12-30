// FUN_00504376 at 00504376

undefined4 __thiscall FUN_00504376(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *in_EAX;
  int iVar1;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_38;
  undefined1 local_34 [4];
  undefined4 local_30;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_4;
  
  if (param_1 != 0) {
    local_38 = in_EAX[3];
    local_24 = *in_EAX;
    local_1c = in_EAX[2];
    local_44 = *in_EAX;
    local_40 = in_EAX[2];
    local_20 = 0x49742400;
    local_14 = 0;
    local_10 = 0xbf800000;
    local_c = 0;
    local_4 = 0x49f42400;
    local_18 = local_38;
    iVar1 = FUN_0053ef30(&local_24,&local_44,&local_44,local_34,param_3);
    if (iVar1 != 0) {
      *param_2 = local_30;
      return 1;
    }
  }
  return 0;
}


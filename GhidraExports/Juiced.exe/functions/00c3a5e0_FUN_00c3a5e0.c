// FUN_00c3a5e0 at 00c3a5e0

void __thiscall FUN_00c3a5e0(undefined4 *param_1,undefined4 *param_2)

{
  undefined1 auStack_7c [40];
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 *local_40;
  undefined1 local_3c [52];
  undefined1 *local_8;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  puStack_4c = param_2 + 2;
  puStack_50 = param_1 + 2;
  uStack_54 = 0xc3a615;
  local_40 = param_1;
  FUN_00c393f0();
  puStack_4c = param_2 + 0x42;
  puStack_50 = local_40 + 0x42;
  uStack_54 = 0xc3a630;
  FUN_00c393f0();
  local_8 = auStack_7c;
  local_44 = FUN_00932ad0(param_2 + 0x82);
  local_48 = FUN_00932b80(local_3c);
  puStack_4c = (undefined4 *)0xc3a669;
  FUN_009311d0();
  return;
}


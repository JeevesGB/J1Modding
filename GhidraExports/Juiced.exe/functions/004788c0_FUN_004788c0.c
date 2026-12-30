// FUN_004788c0 at 004788c0

undefined4 __thiscall FUN_004788c0(int param_1,undefined4 param_2)

{
  FUN_005a5d80(param_2);
  FUN_005a9910("m_host_name");
  FUN_005aeb60();
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  thunk_FUN_0040ae83(param_1);
  FUN_005a9a30(param_2,"GAMESPY",0);
  return 1;
}


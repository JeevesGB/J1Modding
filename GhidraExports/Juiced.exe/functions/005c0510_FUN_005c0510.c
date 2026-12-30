// FUN_005c0510 at 005c0510

undefined4 __thiscall FUN_005c0510(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004207c0();
  *(undefined4 *)(param_1 + 8) = *puVar1;
  *(undefined4 *)(param_1 + 0xc) = puVar1[1];
  *(undefined4 *)(param_1 + 0x10) = puVar1[2];
  *(undefined4 *)(param_1 + 0x14) = puVar1[3];
  puVar1 = (undefined4 *)FUN_004207c0();
  *(undefined4 *)(param_1 + 0x18) = *puVar1;
  *(undefined4 *)(param_1 + 0x1c) = puVar1[1];
  *(undefined4 *)(param_1 + 0x20) = puVar1[2];
  *(undefined4 *)(param_1 + 0x24) = puVar1[3];
  FUN_005c1f70(param_2);
  return 0;
}


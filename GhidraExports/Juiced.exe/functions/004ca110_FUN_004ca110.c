// FUN_004ca110 at 004ca110

undefined4 __thiscall FUN_004ca110(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_005a5d80(param_2);
  iVar2 = SUB_0075dc74;
  iVar1 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x30);
  *(undefined4 *)(param_1 + 0x10) =
       *(undefined4 *)
        (iVar1 + 0x274 + *(int *)(iVar1 + 0x10 + *(int *)(param_1 + 0xc) * 100) * 0x14);
  iVar1 = *(int *)(*(int *)(*(int *)(iVar2 + 0x80) + 4) + 0xc);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(float *)(param_1 + 0x14) = (float)iVar1;
  FUN_004ca560(param_1);
  return 1;
}


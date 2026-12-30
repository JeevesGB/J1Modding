// FUN_00d39260 at 00d39260

int __fastcall FUN_00d39260(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1;
  allocator<>(param_1);
  FUN_00c3a1f0(iVar2);
  uVar1 = FUN_00d39fc0();
  *(undefined4 *)(param_1 + 4) = uVar1;
  *(undefined4 *)(param_1 + 8) = 0;
  return param_1;
}


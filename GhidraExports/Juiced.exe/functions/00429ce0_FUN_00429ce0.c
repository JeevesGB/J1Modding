// FUN_00429ce0 at 00429ce0

void __fastcall FUN_00429ce0(int param_1)

{
  int iVar1;
  undefined4 *in_EAX;
  
  iVar1 = *(int *)(param_1 + 0x168);
  *(undefined4 *)(iVar1 + 0x138) = *in_EAX;
  *(undefined4 *)(iVar1 + 0x13c) = in_EAX[1];
  *(undefined4 *)(iVar1 + 0x140) = in_EAX[2];
  *(undefined4 *)(iVar1 + 0x144) = in_EAX[3];
  FUN_004eff20();
  *(undefined4 *)(*(int *)(iVar1 + 0x304) + *(int *)(iVar1 + 0x104) * 4) =
       *(undefined4 *)(iVar1 + 0x138);
  *(undefined4 *)(*(int *)(iVar1 + 0x304) + *(int *)(iVar1 + 0x108) * 4) =
       *(undefined4 *)(iVar1 + 0x13c);
  *(undefined4 *)(*(int *)(iVar1 + 0x304) + *(int *)(iVar1 + 0x10c) * 4) =
       *(undefined4 *)(iVar1 + 0x140);
  return;
}


// FUN_004f58d0 at 004f58d0

void __fastcall FUN_004f58d0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 200);
  if (((*(int *)(iVar1 + 0x108) - *(int *)(iVar1 + 0x104) & 0xfffffffcU) != 0) &&
     ((*(int *)(iVar1 + 0x118) - *(int *)(iVar1 + 0x114) & 0xfffffffcU) != 0)) {
    *(float *)(param_1 + 0x324) =
         *(float *)(*(int *)(iVar1 + 0x118) + -4) * *(float *)(iVar1 + 0x124) * 2.8;
    return;
  }
  *(undefined4 *)(param_1 + 0x324) = 0;
  return;
}


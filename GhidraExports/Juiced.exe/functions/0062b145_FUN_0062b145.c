// FUN_0062b145 at 0062b145

int __thiscall FUN_0062b145(int param_1,uint param_2)

{
  int iVar1;
  
  param_2 = ~param_2;
  if ((*(int *)(param_2 + 0x10) == 1) &&
     ((uint)*(ushort *)(param_2 + 0x14) < *(uint *)(param_1 + 0xa0))) {
    iVar1 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_2 + 0x14) * 0xb4;
    if ((uint)*(ushort *)(param_2 + 0x18) < *(uint *)(iVar1 + 0x34)) {
      return (uint)*(ushort *)(param_2 + 0x18) * 0x38 + *(int *)(iVar1 + 0x38);
    }
  }
  return 0;
}


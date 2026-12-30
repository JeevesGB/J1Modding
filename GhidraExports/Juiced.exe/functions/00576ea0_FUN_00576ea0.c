// FUN_00576ea0 at 00576ea0

void FUN_00576ea0(int param_1)

{
  int iVar1;
  int *in_EAX;
  undefined4 *puVar2;
  
  iVar1 = *in_EAX;
  puVar2 = _malloc(0x14);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    *puVar2 = *(undefined4 *)(param_1 + 0x14);
    puVar2[1] = 0x808;
    FUN_0057be00(*(undefined4 *)(iVar1 + 0x1e8),*(undefined4 *)(iVar1 + 0x1ec),puVar2,0,7);
  }
  return;
}


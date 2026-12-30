// FUN_00c535e0 at 00c535e0

undefined4 FUN_00c535e0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 **ppuVar2;
  undefined4 *puVar3;
  undefined4 *apuStack_828 [4];
  undefined4 local_80c;
  undefined4 local_808 [513];
  
  apuStack_828[3] = (undefined4 *)0x0;
  puVar3 = local_808;
  for (iVar1 = 0x11b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  DAT_00f17e34 = *(undefined4 *)(param_1 + 4);
  apuStack_828[2] = &local_80c;
  apuStack_828[1] = (undefined4 *)0x46c;
  apuStack_828[0] = local_808;
  local_80c = 0;
  iVar1 = (*DAT_0104d6de)(DAT_00f17e34,0x24000,0);
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  ppuVar2 = apuStack_828;
  for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *ppuVar2;
    ppuVar2 = ppuVar2 + 1;
    param_2 = param_2 + 1;
  }
  for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined1 *)param_2 = *(undefined1 *)ppuVar2;
    ppuVar2 = (undefined4 **)((int)ppuVar2 + 1);
    param_2 = (undefined4 *)((int)param_2 + 1);
  }
  return 0;
}


// FUN_006114b2 at 006114b2

undefined4 FUN_006114b2(int *param_1,int param_2,undefined4 *param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  iVar1 = (**(code **)(*param_1 + 0xc))(param_1);
  puVar3 = (undefined4 *)(iVar1 + param_2 * 0x10);
  for (uVar2 = (uint)(param_5 << 4) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar3 = *param_3;
    param_3 = param_3 + 1;
    puVar3 = puVar3 + 1;
  }
  for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined1 *)puVar3 = *(undefined1 *)param_3;
    param_3 = (undefined4 *)((int)param_3 + 1);
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
  return 0;
}


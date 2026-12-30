// FUN_006113f8 at 006113f8

undefined4 FUN_006113f8(int *param_1,int param_2,undefined4 *param_3,float *param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = param_5 << 2;
  if (iVar3 != 0) {
    iVar1 = (int)param_3 - (int)param_4;
    do {
      *param_4 = (float)(*(int *)(iVar1 + (int)param_4) != 0);
      param_4 = param_4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  iVar3 = (**(code **)(*param_1 + 0xc))(param_1);
  puVar4 = (undefined4 *)(iVar3 + param_2 * 0x10);
  for (uVar2 = (uint)(param_5 << 4) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar4 = *param_3;
    param_3 = param_3 + 1;
    puVar4 = puVar4 + 1;
  }
  for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined1 *)puVar4 = *(undefined1 *)param_3;
    param_3 = (undefined4 *)((int)param_3 + 1);
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  return 0;
}


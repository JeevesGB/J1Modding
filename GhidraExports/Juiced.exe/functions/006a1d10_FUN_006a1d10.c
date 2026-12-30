// FUN_006a1d10 at 006a1d10

void FUN_006a1d10(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar2 = *(int *)(param_1 + 0x158);
  if (*(uint *)(iVar2 + 8) < *(uint *)(param_1 + 0xf8)) {
    puVar1 = (uint *)(iVar2 + 0xc);
    while( true ) {
      uVar3 = *puVar1;
      if (uVar3 < 8) {
        (**(code **)(*(int *)(param_1 + 0x15c) + 4))
                  (param_1,param_2,param_3,param_4,iVar2 + 0x18,puVar1,8);
        uVar3 = *puVar1;
      }
      if (uVar3 != 8) {
        return;
      }
      iVar4 = (**(code **)(*(int *)(param_1 + 0x160) + 4))(param_1,iVar2 + 0x18);
      if (iVar4 == 0) break;
      if (*(int *)(iVar2 + 0x10) != 0) {
        *param_3 = *param_3 + 1;
        *(undefined4 *)(iVar2 + 0x10) = 0;
      }
      uVar3 = *(uint *)(param_1 + 0xf8);
      uVar5 = *(int *)(iVar2 + 8) + 1;
      *puVar1 = 0;
      *(uint *)(iVar2 + 8) = uVar5;
      if (uVar3 <= uVar5) {
        return;
      }
    }
    if (*(int *)(iVar2 + 0x10) == 0) {
      *param_3 = *param_3 + -1;
      *(undefined4 *)(iVar2 + 0x10) = 1;
    }
  }
  return;
}


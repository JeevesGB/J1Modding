// FUN_00619ce1 at 00619ce1

int FUN_00619ce1(uint param_1,int param_2,undefined4 *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar4 = 0;
  if (param_4 != 0) {
    uVar1 = *(uint *)(param_1 + 0x14);
    param_1 = 4;
    if (uVar1 < 5) {
      param_1 = uVar1;
    }
    puVar5 = param_3;
    for (uVar2 = (uint)(param_4 << 4) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)puVar5 = 0;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    do {
      uVar2 = 0;
      puVar5 = param_3;
      if (param_1 != 0) {
        do {
          iVar4 = FUN_006194f6(param_2,puVar5);
          if (iVar4 < 0) {
            return iVar4;
          }
          param_2 = *(int *)(param_2 + 0xc);
          uVar2 = uVar2 + 1;
          puVar5 = puVar5 + 1;
        } while (uVar2 < param_1);
      }
      if (uVar2 < uVar1) {
        iVar3 = uVar1 - uVar2;
        do {
          iVar3 = iVar3 + -1;
          param_2 = *(int *)(param_2 + 0xc);
        } while (iVar3 != 0);
      }
      param_4 = param_4 + -1;
      param_3 = param_3 + 4;
    } while (param_4 != 0);
  }
  return iVar4;
}


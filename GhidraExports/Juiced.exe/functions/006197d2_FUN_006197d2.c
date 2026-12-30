// FUN_006197d2 at 006197d2

int FUN_006197d2(uint param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_10 = 0;
  if (param_4 != 0) {
    uVar1 = *(uint *)(param_1 + 0x14);
    uVar2 = *(uint *)(param_1 + 0x18);
    local_c = 4;
    if (uVar1 < 5) {
      local_c = uVar1;
    }
    local_8 = 4;
    if (uVar2 < 5) {
      local_8 = uVar2;
    }
    puVar5 = param_3;
    for (uVar3 = (uint)(param_4 << 6) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    for (iVar4 = 0; iVar6 = (int)param_2, iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined1 *)puVar5 = 0;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    do {
      param_1 = 0;
      if (local_c != 0) {
        param_2 = param_3;
        do {
          uVar3 = 0;
          puVar5 = param_2;
          if (local_8 != 0) {
            do {
              local_10 = FUN_006194f6(iVar6,puVar5);
              if (local_10 < 0) {
                return local_10;
              }
              iVar6 = *(int *)(iVar6 + 0xc);
              uVar3 = uVar3 + 1;
              puVar5 = puVar5 + 4;
            } while (uVar3 < local_8);
          }
          if (uVar3 < uVar2) {
            iVar4 = uVar2 - uVar3;
            do {
              iVar4 = iVar4 + -1;
              iVar6 = *(int *)(iVar6 + 0xc);
            } while (iVar4 != 0);
          }
          param_1 = param_1 + 1;
          param_2 = param_2 + 1;
        } while (param_1 < local_c);
      }
      if (param_1 < uVar1) {
        iVar4 = uVar1 - param_1;
        uVar3 = uVar2;
        do {
          for (; uVar3 != 0; uVar3 = uVar3 - 1) {
            iVar6 = *(int *)(iVar6 + 0xc);
          }
          iVar4 = iVar4 + -1;
          uVar3 = uVar2;
        } while (iVar4 != 0);
      }
      param_4 = param_4 + -1;
      param_3 = param_3 + 0x10;
    } while (param_4 != 0);
  }
  return local_10;
}


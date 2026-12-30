// FUN_00600ca1 at 00600ca1

bool __thiscall FUN_00600ca1(int param_1,int *param_2,int *param_3,uint param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  uint local_c;
  int *local_8;
  
  if (param_3 == (int *)0x2) {
    bVar4 = false;
    if (param_4 * param_5 != 0) {
      local_c = 0;
      if (param_5 != 0) {
        piVar3 = param_2;
        do {
          iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *piVar3 * 4);
          param_3 = (int *)0x0;
          if (param_4 != 0) {
            local_8 = piVar3;
            do {
              iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *local_8 * 4);
              if (*(int *)(iVar1 + 4) != *(int *)(iVar2 + 4)) goto LAB_00600e27;
              if ((*(byte *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x10) +
                                     *(int *)(iVar1 + 4) * 4) + 4) & 0x40) == 0) {
                bVar4 = *(int *)(iVar1 + 0x48) == *(int *)(iVar2 + 0x48);
              }
              else {
                if (((uint)param_3 >> 2) + *(int *)(iVar1 + 0xc) != *(int *)(iVar2 + 0xc))
                goto LAB_00600e27;
                bVar4 = ((uint)param_3 & 3) + *(int *)(iVar1 + 0x10) == *(int *)(iVar2 + 0x10);
              }
              if (!bVar4) goto LAB_00600e27;
              param_3 = (int *)((int)param_3 + 1);
              local_8 = local_8 + param_5;
            } while (param_3 < param_4);
          }
          local_c = local_c + 1;
          piVar3 = piVar3 + 1;
        } while (local_c < param_5);
      }
      local_c = 0;
      if (param_4 != 0) {
        piVar3 = param_2;
        do {
          iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *piVar3 * 4);
          param_2 = (int *)0x0;
          if (param_5 != 0) {
            param_3 = piVar3;
            do {
              iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + *param_3 * 4);
              if (*(int *)(iVar1 + 4) != *(int *)(iVar2 + 4)) {
                return false;
              }
              if ((*(byte *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x10) +
                                     *(int *)(iVar1 + 4) * 4) + 4) & 0x40) == 0) {
                bVar4 = *(int *)(iVar1 + 0x48) == *(int *)(iVar2 + 0x48);
              }
              else {
                if (((uint)param_2 >> 2) + *(int *)(iVar1 + 0xc) != *(int *)(iVar2 + 0xc)) {
                  return false;
                }
                bVar4 = ((uint)param_2 & 3) + *(int *)(iVar1 + 0x10) == *(int *)(iVar2 + 0x10);
              }
              if (!bVar4) {
                return false;
              }
              param_2 = (int *)((int)param_2 + 1);
              param_3 = param_3 + 1;
            } while (param_2 < param_5);
          }
          local_c = local_c + 1;
          piVar3 = piVar3 + param_5;
        } while (local_c < param_4);
      }
LAB_00600e27:
      bVar4 = true;
    }
  }
  else {
    bVar4 = param_4 == 1;
  }
  return bVar4;
}


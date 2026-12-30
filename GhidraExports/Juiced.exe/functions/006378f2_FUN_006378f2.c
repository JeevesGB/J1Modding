// FUN_006378f2 at 006378f2

int __thiscall FUN_006378f2(int param_1,int *param_2,uint param_3,uint param_4)

{
  int iVar1;
  ushort *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int local_14;
  uint local_c;
  uint local_8;
  
  do {
    if (param_4 <= param_3) {
      return 0;
    }
    puVar2 = (ushort *)(*(int *)(param_3 + 0x48) + *param_2);
    local_c = (uint)*(ushort *)(param_3 + 0x54);
    piVar5 = (int *)(((uint)puVar2[1] + (uint)*puVar2) * 100 + -100 + *(int *)(param_1 + 0x2c));
    piVar3 = piVar5 + (uint)*(ushort *)(param_3 + 0x56) * 0x19;
    for (; piVar5 < piVar3; piVar5 = piVar5 + 0x19) {
      local_8 = 0;
      piVar4 = (int *)piVar5[1];
      if (*(short *)((int)piVar5 + 0x36) != 0) {
        do {
          if (*(char *)((int)piVar4 + 0x5b) == '\x03') {
            if (*piVar4 != 0) {
              iVar1 = FUN_0063361f(((int)piVar5 - *(int *)(param_1 + 0x2c)) / 100 & 0xffff,local_8);
              if (iVar1 < 0) {
                return iVar1;
              }
              *piVar4 = piVar4[1];
            }
            local_14 = (**(code **)(**(int **)(param_1 + 8) + 0x114))
                                 (*(int **)(param_1 + 8),local_c,piVar4[0x16] & 0xffffff,
                                  *(undefined4 *)(piVar4[0x12] + *piVar5));
          }
          else if (*(char *)((int)piVar4 + 0x5b) == '\t') {
            iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + piVar4[7] * 4) + 0x40);
            if (iVar1 == 0) {
              iVar1 = *(int *)piVar4[2];
            }
            else {
              iVar1 = *(int *)(*(int *)(iVar1 + 8) + *(int *)piVar4[2] * 4);
            }
            local_14 = (**(code **)(**(int **)(param_1 + 8) + 0x104))
                                 (*(undefined4 *)(param_1 + 8),local_c,
                                  *(undefined4 *)(*(int *)(param_1 + 0x18) + 4 + iVar1 * 0x18));
          }
          if (local_14 < 0) {
            return local_14;
          }
          local_8 = local_8 + 1;
          piVar4 = piVar4 + 0x19;
        } while (local_8 < *(ushort *)((int)piVar5 + 0x36));
      }
      local_c = local_c + 1;
    }
    param_3 = param_3 + 100;
  } while( true );
}


// FUN_0062967b at 0062967b

int __thiscall FUN_0062967b(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (*(int *)(param_1 + 0xb4) == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xb0) + *(int *)(param_2 + 0x14) * 4);
    if (*(int *)(iVar1 + 0x34) != 0) {
      puVar4 = *(undefined4 **)(*(int *)(iVar1 + 0x34) + 0x18);
      if ((*(byte *)(param_1 + 0x119) & 1) == 0) {
        piVar3 = puVar4 + 7;
        do {
          puVar4 = (undefined4 *)*piVar3;
          *puVar4 = 1;
          *(undefined4 *)
           ((uint)*(ushort *)((int)puVar4 + 0x16) * 100 +
           *(int *)((uint)*(ushort *)(puVar4 + 5) * 100 + 4 + *(int *)(param_1 + 0x2c))) = 1;
          piVar3 = puVar4 + 7;
        } while (*piVar3 != *(int *)(iVar1 + 0x34));
      }
      else {
        do {
          puVar4 = (undefined4 *)puVar4[7];
          *puVar4 = 1;
          puVar5 = (undefined4 *)
                   ((uint)*(ushort *)((int)puVar4 + 0x16) * 100 +
                   *(int *)((uint)*(ushort *)(puVar4 + 5) * 100 + 4 + *(int *)(param_1 + 0x2c)));
          *puVar5 = 1;
          if ((*(byte *)(puVar5 + 0xc) & 2) == 0) {
            if ((*(uint *)(param_1 + 0x110) <= *(uint *)(param_1 + 0x10c)) &&
               (iVar2 = FUN_00629611(), iVar2 < 0)) {
              return iVar2;
            }
            *(undefined2 *)(*(int *)(param_1 + 0x108) + *(int *)(param_1 + 0x10c) * 4) =
                 *(undefined2 *)(puVar4 + 5);
            *(undefined2 *)(*(int *)(param_1 + 0x108) + 2 + *(int *)(param_1 + 0x10c) * 4) =
                 *(undefined2 *)((int)puVar4 + 0x16);
            puVar5[0xc] = puVar5[0xc] | 2;
            *(int *)(param_1 + 0x10c) = *(int *)(param_1 + 0x10c) + 1;
          }
        } while (puVar4[7] != *(int *)(iVar1 + 0x34));
      }
    }
  }
  else if (*(uint *)(param_2 + 0x14) < *(uint *)(param_1 + 0xac)) {
    *(undefined1 *)(*(uint *)(param_2 + 0x14) + *(int *)(param_1 + 0xbc)) = 1;
    piVar3 = *(int **)(*(int *)(param_1 + 0xb8) + *(int *)(param_2 + 0x14) * 4);
    if (piVar3 != (int *)0x0) {
      if ((*(byte *)(param_1 + 0x119) & 1) == 0) {
        for (; (undefined4 *)*piVar3 != (undefined4 *)0x0; piVar3 = piVar3 + 1) {
          *(undefined4 *)*piVar3 = 1;
          **(undefined4 **)(*piVar3 + 8) = 1;
        }
      }
      else {
        for (; puVar4 = (undefined4 *)*piVar3, puVar4 != (undefined4 *)0x0; piVar3 = piVar3 + 1) {
          puVar5 = (undefined4 *)puVar4[2];
          *puVar4 = 1;
          *puVar5 = 1;
          if ((*(byte *)(puVar5 + 0xc) & 2) == 0) {
            if ((*(uint *)(param_1 + 0x110) <= *(uint *)(param_1 + 0x10c)) &&
               (iVar1 = FUN_00629611(), iVar1 < 0)) {
              return iVar1;
            }
            *(undefined2 *)(*(int *)(param_1 + 0x108) + *(int *)(param_1 + 0x10c) * 4) =
                 *(undefined2 *)(puVar4 + 5);
            *(undefined2 *)(*(int *)(param_1 + 0x108) + 2 + *(int *)(param_1 + 0x10c) * 4) =
                 *(undefined2 *)((int)puVar4 + 0x16);
            puVar5[0xc] = puVar5[0xc] | 2;
            *(int *)(param_1 + 0x10c) = *(int *)(param_1 + 0x10c) + 1;
          }
        }
      }
    }
  }
  return 0;
}


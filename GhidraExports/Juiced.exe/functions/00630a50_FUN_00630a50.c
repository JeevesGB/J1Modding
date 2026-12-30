// FUN_00630a50 at 00630a50

int FUN_00630a50(int param_1,undefined4 param_2)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int local_8;
  
  local_8 = 0;
  if (*(int *)(param_1 + 0x3c) == 4) {
    local_8 = -0x7789f794;
  }
  else {
    iVar3 = FUN_0062b186(param_2,1);
    if (iVar3 == 0) {
      local_8 = -0x7789f794;
    }
    else {
      if (*(ushort *)(param_1 + 0x44) != 0xffff) {
        local_8 = FUN_0062998c(*(undefined2 *)
                                (*(int *)((uint)*(ushort *)(param_1 + 0x42) * 0xb4 + 0x38 +
                                         *(int *)(param_1 + 0xa4)) + 0x34 +
                                (uint)*(ushort *)(param_1 + 0x44) * 0x38),0xffffffff,
                               (*(ushort *)(param_1 + 0x40) != *(ushort *)(param_1 + 0x42)) - 1);
        if (local_8 < 0) {
          return local_8;
        }
        *(undefined2 *)(param_1 + 0x44) = 0xffff;
      }
      uVar1 = *(ushort *)(iVar3 + 0x14);
      sVar2 = *(short *)(param_1 + 0x42);
      *(ushort *)(param_1 + 0x42) = uVar1;
      *(uint *)(param_1 + 0xb8) =
           *(int *)(param_1 + 0xb4) + (uint)uVar1 * *(int *)(param_1 + 0xac) * 4;
      if (((*(int *)(param_1 + 0xb4) != 0) && (sVar2 != *(short *)(param_1 + 0x42))) &&
         (uVar5 = 0, *(int *)(param_1 + 0xac) != 0)) {
        do {
          if ((*(char *)(uVar5 + *(int *)(param_1 + 0xbc)) != '\0') &&
             (piVar4 = *(int **)(*(int *)(param_1 + 0xb8) + uVar5 * 4), piVar4 != (int *)0x0)) {
            for (; (undefined4 *)*piVar4 != (undefined4 *)0x0; piVar4 = piVar4 + 1) {
              *(undefined4 *)*piVar4 = 1;
              *(undefined4 *)
               ((uint)*(ushort *)(*piVar4 + 0x16) * 100 +
               *(int *)((uint)*(ushort *)(*piVar4 + 0x14) * 100 + 4 + *(int *)(param_1 + 0x2c))) = 1
              ;
            }
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(uint *)(param_1 + 0xac));
      }
    }
  }
  return local_8;
}


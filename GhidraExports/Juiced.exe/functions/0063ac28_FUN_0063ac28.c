// FUN_0063ac28 at 0063ac28

undefined4 FUN_0063ac28(int param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  
  uVar1 = *(ushort *)(param_1 + 0x42);
  uVar6 = 0;
  if (param_3 != 0) {
    iVar3 = FUN_0062b186(param_3,1);
    if (iVar3 == 0) {
      return 0;
    }
    uVar1 = *(ushort *)(iVar3 + 0x14);
  }
  iVar3 = FUN_0062a974(param_2,10);
  if (iVar3 != 0) {
    uVar2 = *(ushort *)(param_1 + 0x40);
    if (uVar1 != uVar2) {
      if ((uVar2 != 0xffff) && (*(int *)((uint)uVar2 * 0xb4 + 0x34 + *(int *)(param_1 + 0xa4)) != 0)
         ) {
        param_3 = 0;
        do {
          if ((*(ushort *)(param_1 + 0x42) == *(ushort *)(param_1 + 0x40)) &&
             (*(ushort *)(param_1 + 0x44) == uVar6)) {
            uVar4 = 0xffffffff;
          }
          else {
            uVar4 = 0;
          }
          FUN_0062998c(*(undefined2 *)
                        (*(int *)((uint)*(ushort *)(param_1 + 0x40) * 0xb4 + 0x38 +
                                 *(int *)(param_1 + 0xa4)) + param_3 + 0x34),uVar4,0xffffffff);
          param_3 = param_3 + 0x38;
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(uint *)((uint)*(ushort *)(param_1 + 0x40) * 0xb4 + 0x34 +
                                  *(int *)(param_1 + 0xa4)));
      }
      *(ushort *)(param_1 + 0x40) = uVar1;
      iVar5 = 0;
      uVar6 = 0;
      if (*(int *)((uint)uVar1 * 0xb4 + 0x34 + *(int *)(param_1 + 0xa4)) != 0) {
        do {
          if ((*(ushort *)(param_1 + 0x42) == *(ushort *)(param_1 + 0x40)) &&
             (*(ushort *)(param_1 + 0x44) == uVar6)) {
            uVar4 = 1;
          }
          else {
            uVar4 = 0;
          }
          FUN_0062998c(*(undefined2 *)
                        (*(int *)((uint)*(ushort *)(param_1 + 0x40) * 0xb4 + 0x38 +
                                 *(int *)(param_1 + 0xa4)) + iVar5 + 0x34),uVar4,1);
          uVar6 = uVar6 + 1;
          iVar5 = iVar5 + 0x38;
        } while (uVar6 < *(uint *)((uint)*(ushort *)(param_1 + 0x40) * 0xb4 + 0x34 +
                                  *(int *)(param_1 + 0xa4)));
      }
      *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) | 0x40;
    }
    if ((*(uint *)(param_1 + 0x118) & 0x40) != 0) {
      *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) | 0x800;
      iVar5 = 0;
      uVar6 = 0;
      if (*(int *)((uint)*(ushort *)(param_1 + 0x40) * 0xb4 + 0x34 + *(int *)(param_1 + 0xa4)) != 0)
      {
        do {
          if ((*(ushort *)(param_1 + 0x42) == *(ushort *)(param_1 + 0x40)) &&
             (*(ushort *)(param_1 + 0x44) == uVar6)) {
            uVar4 = 1;
          }
          else {
            uVar4 = 0;
          }
          FUN_0063967a(*(undefined2 *)
                        (*(int *)((uint)*(ushort *)(param_1 + 0x40) * 0xb4 + 0x38 +
                                 *(int *)(param_1 + 0xa4)) + iVar5 + 0x34),uVar4);
          uVar6 = uVar6 + 1;
          iVar5 = iVar5 + 0x38;
        } while (uVar6 < *(uint *)((uint)*(ushort *)(param_1 + 0x40) * 0xb4 + 0x34 +
                                  *(int *)(param_1 + 0xa4)));
      }
      *(ushort *)(param_1 + 0x118) = *(ushort *)(param_1 + 0x118) & 0xf7bf;
    }
    if ((*(byte *)(param_1 + 0x118) & 1) != 0) {
      FUN_005cce8a(*(undefined4 *)(param_1 + 0x114),0x30000);
      *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) & 0xfffffffe;
    }
    iVar3 = *(int *)(iVar3 + 0x34);
    if (iVar3 != 0) {
      iVar5 = *(int *)(iVar3 + 0x18);
      do {
        iVar5 = *(int *)(iVar5 + 0x1c);
        if (*(short *)((uint)*(ushort *)(iVar5 + 0x14) * 100 + 0x3a + *(int *)(param_1 + 0x2c)) != 0
           ) {
          return 1;
        }
      } while (*(int *)(iVar5 + 0x1c) != iVar3);
    }
  }
  return 0;
}


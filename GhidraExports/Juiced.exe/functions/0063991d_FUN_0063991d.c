// FUN_0063991d at 0063991d

int FUN_0063991d(int param_1,uint param_2)

{
  uint *puVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = param_1;
  if (*(int *)(param_1 + 0x3c) == 0) {
    param_1 = -0x7789f794;
    iVar4 = param_1;
    goto LAB_00639a0e;
  }
  iVar5 = (uint)*(ushort *)(param_1 + 0x42) * 0xb4 + *(int *)(param_1 + 0xa4);
  if (param_2 < *(uint *)(iVar5 + 0x34)) {
    uVar2 = *(ushort *)(param_1 + 0x44);
    if ((ushort)param_2 != uVar2) {
      if ((uVar2 != 0xffff) &&
         (iVar4 = FUN_0062998c(*(undefined2 *)((uint)uVar2 * 0x38 + 0x34 + *(int *)(iVar5 + 0x38)),
                               0xffffffff,
                               (*(ushort *)(param_1 + 0x40) != *(ushort *)(param_1 + 0x42)) - 1),
         iVar4 < 0)) goto LAB_00639a0e;
      *(ushort *)(param_1 + 0x44) = (ushort)param_2;
      iVar4 = FUN_0062998c(*(undefined2 *)
                            ((param_2 & 0xffff) * 0x38 + 0x34 + *(int *)(iVar5 + 0x38)),1,
                           *(short *)(param_1 + 0x40) == *(short *)(param_1 + 0x42));
      if (iVar4 < 0) goto LAB_00639a0e;
    }
    iVar4 = *(int *)(iVar5 + 0x38);
    *(byte *)(param_1 + 0x118) = *(byte *)(param_1 + 0x118) & 0x7f;
    if ((*(uint *)(param_1 + 0x118) & 0x100) == 0) {
      iVar4 = FUN_00637dd3(*(undefined2 *)(param_2 * 0x38 + iVar4 + 0x34),0xffff);
      if (-1 < iVar4) {
        *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) | 0x100;
      }
      goto LAB_00639a0e;
    }
  }
  param_1 = -0x7789f794;
  iVar4 = param_1;
LAB_00639a0e:
  param_1 = iVar4;
  puVar1 = (uint *)(iVar3 + 0x118);
  if ((*(byte *)puVar1 & 1) != 0) {
    FUN_005cce8a(*(undefined4 *)(iVar3 + 0x114),0x30000);
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  return param_1;
}


// FUN_0062f152 at 0062f152

int FUN_0062f152(int *param_1,int param_2,uint *param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = *(ushort *)((int)param_1 + 0x42);
  iVar4 = 0;
  if ((param_1[0xf] == 0) && (param_3 != (uint *)0x0)) {
    if (*(ushort *)(param_1 + 0x11) != 0xffff) {
      iVar4 = FUN_0062998c(*(undefined2 *)
                            (*(int *)((uint)*(ushort *)((int)param_1 + 0x42) * 0xb4 + 0x38 +
                                     param_1[0x29]) + 0x34 +
                            (uint)*(ushort *)(param_1 + 0x11) * 0x38),0xffffffff,
                           (*(ushort *)(param_1 + 0x10) != *(ushort *)((int)param_1 + 0x42)) - 1);
      if (iVar4 < 0) goto LAB_0062f259;
    }
    *(undefined2 *)(param_1 + 0x11) = 0xffff;
    if (param_2 == 0) {
      iVar3 = param_1[0x2d];
      *(undefined2 *)((int)param_1 + 0x42) = 0;
    }
    else {
      iVar3 = FUN_0062b186(param_2,1);
      if (iVar3 == 0) goto LAB_0062f16e;
      uVar2 = *(short *)(iVar3 + 0x14) + 1;
      *(ushort *)((int)param_1 + 0x42) = uVar2;
      iVar3 = param_1[0x2d] + (uint)uVar2 * param_1[0x2b] * 4;
    }
    param_1[0x2e] = iVar3;
    while ((uint)*(ushort *)((int)param_1 + 0x42) < (uint)param_1[0x28]) {
      param_1[0x2e] = param_1[0x2d] + (uint)*(ushort *)((int)param_1 + 0x42) * param_1[0x2b] * 4;
      iVar3 = (**(code **)(*param_1 + 0xf8))(param_1,0);
      if (-1 < iVar3) {
        *param_3 = ~((uint)*(ushort *)((int)param_1 + 0x42) * 0xb4 + param_1[0x29]);
        goto LAB_0062f259;
      }
      *(short *)((int)param_1 + 0x42) = *(short *)((int)param_1 + 0x42) + 1;
    }
    *param_3 = 0;
    iVar4 = 1;
  }
  else {
LAB_0062f16e:
    iVar4 = -0x7789f794;
  }
LAB_0062f259:
  *(ushort *)((int)param_1 + 0x42) = uVar1;
  param_1[0x2e] = param_1[0x2d] + (uint)uVar1 * param_1[0x2b] * 4;
  return iVar4;
}


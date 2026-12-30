// FUN_0062f29b at 0062f29b

int FUN_0062f29b(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 local_10 [4];
  int local_c;
  undefined4 local_8;
  
  piVar3 = param_1;
  if ((*(ushort *)(param_1 + 0x11) != 0xffff) &&
     (iVar4 = FUN_0062998c(*(undefined2 *)
                            (*(int *)((uint)*(ushort *)((int)param_1 + 0x42) * 0xb4 + 0x38 +
                                     param_1[0x29]) + 0x34 +
                            (uint)*(ushort *)(param_1 + 0x11) * 0x38),0xffffffff,
                           (*(ushort *)(param_1 + 0x10) != *(ushort *)((int)param_1 + 0x42)) - 1),
     iVar4 < 0)) goto LAB_0062f56d;
  *(undefined2 *)(param_1 + 0x11) = 0xffff;
  iVar4 = param_1[0xf];
  piVar1 = (int *)param_1[3];
  param_1 = (int *)(uint)*(ushort *)((int)param_1 + 0x42);
  local_c = piVar3[2];
  local_8 = 0xffff;
  piVar3[2] = (int)piVar1;
  if (iVar4 != 0) {
LAB_0062f31b:
    iVar4 = -0x7789f794;
    goto LAB_0062f56d;
  }
  if (param_2 != 0) {
    iVar4 = FUN_0062b186(param_2,1);
    if (iVar4 == 0) goto LAB_0062f31b;
    if (*(short *)((int)piVar3 + 0x42) != *(short *)(iVar4 + 0x14)) {
      *(undefined2 *)(piVar3 + 0x11) = 0xffff;
      *(undefined2 *)((int)piVar3 + 0x42) = *(undefined2 *)(iVar4 + 0x14);
    }
    piVar3[0x2e] = piVar3[0x2d] + (uint)*(ushort *)((int)piVar3 + 0x42) * piVar3[0x2b] * 4;
  }
  piVar2 = piVar3 + 0x40;
  if ((*piVar2 == 0) &&
     (iVar4 = (**(code **)(*piVar1 + 0x158))(piVar1,&DAT_006dbf38,piVar2), iVar4 < 0))
  goto LAB_0062f56d;
  if ((piVar3[0x41] == 0) && ((*(byte *)((int)piVar3 + 0x119) & 2) == 0)) {
    iVar4 = (**(code **)(*(int *)piVar3[3] + 0xf0))((int *)piVar3[3]);
    if (iVar4 < 0) goto LAB_0062f56d;
    iVar4 = (**(code **)(*(int *)piVar3[3] + 0x15c))((int *)piVar3[3],*piVar2);
    if (((iVar4 < 0) ||
        (iVar4 = (**(code **)(*(int *)piVar3[3] + 0x170))((int *)piVar3[3],0), iVar4 < 0)) ||
       (iVar4 = (**(code **)(*(int *)piVar3[3] + 0x1ac))((int *)piVar3[3],0), iVar4 < 0)) {
      piVar1 = piVar3 + 0x41;
      (**(code **)(*(int *)piVar3[3] + 0xf4))((int *)piVar3[3],piVar1);
      piVar2 = (int *)*piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
        *piVar1 = 0;
      }
      goto LAB_0062f56d;
    }
    iVar4 = (**(code **)(*(int *)piVar3[3] + 0xf4))((int *)piVar3[3],piVar3 + 0x41);
    if (iVar4 < 0) goto LAB_0062f56d;
  }
  iVar4 = (**(code **)(*(int *)piVar3[0x41] + 0x10))((int *)piVar3[0x41]);
  if (iVar4 < 0) goto LAB_0062f56d;
  param_2 = 0;
  iVar4 = (**(code **)(*(int *)piVar3[3] + 0x15c))((int *)piVar3[3],*piVar2);
  if (((iVar4 < 0) ||
      (iVar4 = (**(code **)(*(int *)piVar3[3] + 0x170))((int *)piVar3[3],0), iVar4 < 0)) ||
     ((iVar4 = (**(code **)(*(int *)piVar3[3] + 0x1ac))((int *)piVar3[3],0), iVar4 < 0 ||
      (iVar4 = (**(code **)(*piVar3 + 0x104))(piVar3,0,0), iVar4 < 0)))) {
LAB_0062f545:
    param_2 = iVar4;
  }
  else {
    piVar3[0xf] = 2;
    FUN_005e2195(1);
    uVar6 = 0;
    iVar4 = param_2;
    if (*(int *)((uint)*(ushort *)((int)piVar3 + 0x42) * 0xb4 + 0x34 + piVar3[0x29]) != 0) {
      while ((iVar4 = (**(code **)(*piVar3 + 0x108))(piVar3,uVar6), -1 < iVar4 &&
             (iVar4 = (**(code **)(*(int *)piVar3[3] + 0x118))((int *)piVar3[3],local_10),
             -1 < iVar4))) {
        iVar4 = (**(code **)(*piVar3 + 0x110))(piVar3);
        if ((iVar4 < 0) ||
           (uVar6 = uVar6 + 1, iVar4 = param_2,
           *(uint *)((uint)*(ushort *)((int)piVar3 + 0x42) * 0xb4 + 0x34 + piVar3[0x29]) <= uVar6))
        break;
      }
    }
    param_2 = iVar4;
    FUN_005e2195(0);
    piVar3[0xf] = 4;
    iVar4 = (**(code **)(*piVar3 + 0x114))(piVar3);
    if ((iVar4 < 0) && (-1 < param_2)) goto LAB_0062f545;
  }
  iVar4 = (**(code **)(*(int *)piVar3[0x41] + 0x14))((int *)piVar3[0x41]);
  iVar5 = param_2;
  if (((iVar4 < 0) && (iVar5 = iVar4, param_2 < 0)) || (param_2 = iVar5, param_2 < 0)) {
    iVar4 = param_2;
  }
LAB_0062f56d:
  if (((*(ushort *)(piVar3 + 0x11) != 0xffff) &&
      (iVar5 = FUN_0062998c(*(undefined2 *)
                             (*(int *)((uint)*(ushort *)((int)piVar3 + 0x42) * 0xb4 + 0x38 +
                                      piVar3[0x29]) + 0x34 + (uint)*(ushort *)(piVar3 + 0x11) * 0x38
                             ),0xffffffff,
                            (*(ushort *)(piVar3 + 0x10) != *(ushort *)((int)piVar3 + 0x42)) - 1),
      iVar5 < 0)) && (-1 < iVar4)) {
    iVar4 = -0x7fffbffb;
  }
  *(short *)((int)piVar3 + 0x42) = (short)param_1;
  *(undefined2 *)(piVar3 + 0x11) = (undefined2)local_8;
  piVar3[2] = local_c;
  piVar3[0x2e] = piVar3[0x2d] + ((uint)param_1 & 0xffff) * piVar3[0x2b] * 4;
  return iVar4;
}


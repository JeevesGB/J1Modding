// FUN_0062538e at 0062538e

int FUN_0062538e(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint local_8;
  
  iVar1 = param_1;
  if ((param_1 == 0) || (*(int *)(param_1 + 4) != 0xd)) {
    return 0;
  }
  uVar2 = *(int *)(param_1 + 0x18) * *(int *)(param_1 + 0x14);
  iVar3 = FUN_004eea60(uVar2 * 0x10);
  if ((iVar3 != 0) && (iVar4 = FUN_00623b2e(param_1,iVar3), -1 < iVar4)) {
    iVar4 = FUN_005f890c(0x50);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_00648d04(0,0,0,0,1,param_1 + 0x30);
    }
    if (iVar4 != 0) {
      if (*(int *)(param_1 + 0x10) != 0) {
        iVar5 = (**(code **)(**(int **)(param_1 + 0x10) + 4))();
        *(int *)(iVar4 + 0x10) = iVar5;
        if (iVar5 == 0) goto LAB_006254a1;
      }
      local_8 = 0;
      piVar6 = (int *)(iVar4 + 0x20);
      param_1 = iVar3;
      if (uVar2 != 0) {
        do {
          iVar5 = FUN_005f890c(0x14);
          if (iVar5 == 0) {
            iVar5 = 0;
          }
          else {
            iVar5 = FUN_00648421(0,0,"Value");
          }
          *piVar6 = iVar5;
          if (iVar5 == 0) goto LAB_006254a1;
          iVar5 = FUN_005f890c(0x40);
          if (iVar5 == 0) {
            iVar5 = 0;
          }
          else {
            iVar5 = FUN_00648e05(param_1,iVar1 + 0x30);
          }
          *(int *)(*piVar6 + 8) = iVar5;
          if (iVar5 == 0) goto LAB_006254a1;
          piVar6 = (int *)(*piVar6 + 0xc);
          local_8 = local_8 + 1;
          param_1 = param_1 + 0x10;
        } while (local_8 < uVar2);
      }
      FUN_0061f16a(iVar4);
      goto LAB_006254a3;
    }
  }
LAB_006254a1:
  iVar4 = 0;
LAB_006254a3:
  FUN_004eead0(iVar3);
  return iVar4;
}


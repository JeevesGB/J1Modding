// FUN_00517850 at 00517850

undefined4 FUN_00517850(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  float *pfVar4;
  undefined4 *in_EAX;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *extraout_EDX;
  int extraout_EDX_00;
  int unaff_EBX;
  undefined4 unaff_EDI;
  float10 fVar9;
  float10 extraout_ST0;
  float10 extraout_ST1;
  undefined4 *unaff_retaddr;
  float *in_stack_0000001c;
  undefined4 uVar10;
  float fVar11;
  undefined4 uVar12;
  int *piStack_8;
  
  pfVar4 = in_stack_0000001c;
  uVar7 = *in_EAX;
  FUN_005170c0();
  FUN_00517150(in_EAX[1]);
  uVar12 = *extraout_EDX;
  FUN_005170c0();
  FUN_00517150(*(undefined4 *)(extraout_EDX_00 + 4));
  iVar5 = *(int *)(*(int *)(unaff_EBX + 0x14) + 0x30);
  if (*(int *)(iVar5 + 8) != 0) {
    piVar8 = *(int **)(iVar5 + 8);
    piVar1 = (int *)(*(int *)(piVar8[1] + 4) + 8 + (int)piVar8);
    *piVar1 = *piVar1 + 1;
    uVar10 = 0;
    iVar5 = (**(code **)(*piVar8 + 4))(0x10002,0,&stack0x00000014);
    if (iVar5 == 0) {
      iVar5 = *(int *)(piVar8[1] + 4);
      piVar1 = (int *)(iVar5 + 8 + (int)piVar8);
      *piVar1 = *piVar1 + -1;
      uVar2 = *(uint *)(iVar5 + 8 + (int)piVar8);
      puVar6 = (undefined4 *)(iVar5 + 4 + (int)piVar8);
      if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
        if ((int)uVar2 < 0) {
          (**(code **)*puVar6)(0);
          return 0;
        }
        (**(code **)*puVar6)(1);
      }
      return 0;
    }
    (**(code **)*param_2)();
    (**(code **)*unaff_retaddr)(1);
    (**(code **)(*piStack_8 + 4))(0,uVar7);
    FUN_00523a10();
    iVar5 = *(int *)(*(int *)(*(int *)(unaff_EBX + 0x14) + 0x30) + 0x1e8);
    if (iVar5 != DAT_0075e124) {
      piVar1 = *(int **)(*(int *)(iVar5 + 0xc) + 2000);
      (**(code **)(*piVar1 + 0x15c))(piVar1,*(undefined4 *)(iVar5 + 8));
      DAT_0075e124 = iVar5;
    }
    if (pfVar4 == (float *)0x0) {
      fVar9 = (float10)0.0;
      fVar11 = 1.0;
    }
    else {
      fVar9 = (float10)*pfVar4;
      fVar11 = pfVar4[3];
    }
    iVar5 = DAT_0075e0f8 * 4;
    puVar6 = (undefined4 *)FUN_0051bf30(iVar5);
    puVar6[3] = (float)fVar9;
    puVar6[4] = (float)extraout_ST0;
    DAT_0075e0f8 = (DAT_0075e0f8 + 1) % 0xff;
    puVar6[8] = (float)extraout_ST1;
    puVar6[9] = (float)extraout_ST0;
    puVar6[0xd] = (float)fVar9;
    puVar6[0x12] = (float)extraout_ST1;
    puVar6[1] = 0;
    puVar6[5] = &param_1;
    puVar6[7] = uVar12;
    puVar6[0xb] = unaff_EDI;
    puVar6[0xe] = uVar10;
    puVar6[0x10] = unaff_EDI;
    puVar6[0x13] = uVar10;
    *puVar6 = &DAT_0079d844;
    puVar6[2] = fVar11;
    puVar6[6] = 0;
    puVar6[10] = &DAT_0079d844;
    puVar6[0xc] = uVar7;
    puVar6[0xf] = &param_1;
    puVar6[0x11] = piVar8;
    piVar1 = DAT_0075e0fc + 8;
    piVar8 = DAT_0075e0fc;
    if ((DAT_0075e0fc[8] != 0) && (piVar3 = (int *)*DAT_0075e0fc, piVar3 != (int *)0x0)) {
      (**(code **)(*piVar3 + 0x30))(piVar3);
      piVar8 = DAT_0075e0fc;
      *piVar1 = 0;
    }
    piVar1 = *(int **)(*(int *)(*(int *)(unaff_EBX + 0x14) + 0x30) + 2000);
    (**(code **)(*piVar1 + 400))(piVar1,0,*piVar8,0,0x14);
    piVar1 = *(int **)(*(int *)(*(int *)(unaff_EBX + 0x14) + 0x30) + 2000);
    (**(code **)(*piVar1 + 0x1a0))(piVar1,*DAT_0075e100);
    piVar1 = *(int **)(*(int *)(*(int *)(unaff_EBX + 0x14) + 0x30) + 2000);
    iVar5 = (**(code **)(*piVar1 + 0x148))(piVar1,4,iVar5,0,4,0,2);
    if (iVar5 == 0) {
      thunk_FUN_00419ca3();
      FUN_00401580();
      uVar7 = FUN_004010e5();
      return uVar7;
    }
    thunk_FUN_00419ca3();
    FUN_00401580();
  }
  return 0;
}


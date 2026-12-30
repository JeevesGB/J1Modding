// FUN_0051fd40 at 0051fd40

void FUN_0051fd40(int *param_1,float param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  int *unaff_EBX;
  undefined4 unaff_EBP;
  float unaff_ESI;
  undefined2 in_FPUControlWord;
  int *piStack_1c;
  undefined4 local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  if (param_2 != 0.0) {
    (**(code **)(*(int *)param_1[4] + 0x44))(&local_18);
    if (piStack_1c != DAT_0075e148) {
      if ((DAT_0075e148 != (int *)0x0) && (DAT_0075e148 != (int *)0xffffffff)) {
        (**(code **)(*DAT_0075e148 + 0x10))();
      }
      DAT_0075e148 = piStack_1c;
      (**(code **)(*piStack_1c + 0xc))();
    }
    iVar3 = *(int *)(piStack_1c[1] + 4);
    piVar1 = (int *)(iVar3 + 8 + (int)piStack_1c);
    *piVar1 = *piVar1 + -1;
    puVar2 = (undefined4 *)(iVar3 + 4 + (int)piStack_1c);
    uVar4 = puVar2[1];
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (**(code **)*puVar2)(0);
      }
      else {
        (**(code **)*puVar2)(1);
      }
    }
    (**(code **)(**(int **)(param_1[4] + 0x1fc) + 4))(&fStack_10);
    if (*(int *)(param_1[4] + 8) != 0) {
      local_18 = *(int **)(param_1[4] + 8);
      piVar1 = (int *)(*(int *)(local_18[1] + 4) + 8 + (int)local_18);
      *piVar1 = *piVar1 + 1;
    }
    (**(code **)(*local_18 + 4))(0x10003,0,&stack0xffffffdc);
    (**(code **)(*unaff_EBX + 4))(0,unaff_EBP);
    FUN_00523a10();
    iVar3 = *(int *)(param_1[4] + 0x1e8);
    if (iVar3 != DAT_0075e124) {
      piVar1 = *(int **)(*(int *)(iVar3 + 0xc) + 2000);
      (**(code **)(*piVar1 + 0x15c))(piVar1,*(undefined4 *)(iVar3 + 8));
      DAT_0075e124 = iVar3;
    }
    FUN_0051e860();
    FUN_0051e860();
    FUN_0051e860();
    FUN_0051e860();
    fVar6 = (1.0 - fStack_14) * 255.0;
    if ((DAT_0079d5c8 & 2) == 0) {
      unaff_ESI = (float)(int)ROUND(fVar6);
    }
    if ((DAT_0079d5c8 & 2) == 0) {
      local_18 = (int *)CONCAT22((short)((uint)fVar6 >> 0x10),in_FPUControlWord);
      fVar8 = (float)(int)ROUND(fVar6);
      unaff_ESI = fVar8;
    }
    else {
      fVar8 = (float)(int)ROUND(fVar6);
      local_18 = (int *)fVar6;
    }
    fVar8 = (float)((int)fVar8 << 0x18);
    fVar6 = fStack_14 * 0.29290003 + fStack_14 * 0.7071 * 255.0;
    if ((DAT_0079d5c8 & 2) == 0) {
      fStack_14 = (float)(int)ROUND(fVar6);
      local_18 = (int *)fStack_14;
    }
    else {
      fStack_14 = (float)(int)ROUND(fVar6);
    }
    fStack_14 = (float)((int)fStack_14 << 0x18);
    *(undefined4 *)(*param_1 + 0x24) = 1;
    pfVar9 = (float *)FUN_0051bf30(0);
    pfVar9[5] = fStack_14;
    fVar6 = (fStack_14 + fStack_c) * 0.5;
    pfVar9[2] = unaff_ESI;
    pfVar9[0xb] = fStack_10;
    fVar7 = (fStack_10 + fStack_8) * 0.5;
    *pfVar9 = fVar6;
    pfVar9[0xf] = fStack_c;
    pfVar9[1] = fVar7;
    pfVar9[0x10] = fStack_10;
    pfVar9[10] = fVar6;
    pfVar9[0x14] = fStack_c;
    pfVar9[0x19] = fStack_c;
    pfVar9[0x15] = fVar7;
    pfVar9[0x1a] = fStack_8;
    pfVar9[0x1e] = fVar6;
    pfVar9[0x1f] = fStack_8;
    pfVar9[0x29] = fVar7;
    pfVar9[0x23] = fStack_14;
    fStack_c = 1.0 / fStack_c;
    pfVar9[6] = fStack_10;
    pfVar9[0x24] = fStack_8;
    pfVar9[0xc] = (float)local_18;
    pfVar9[0x16] = (float)local_18;
    pfVar9[0x20] = (float)local_18;
    pfVar9[0x2a] = (float)local_18;
    pfVar9[0x28] = fStack_14;
    pfVar9[7] = fVar8;
    pfVar9[0x11] = fVar8;
    pfVar9[0x1b] = fVar8;
    pfVar9[0x25] = fVar8;
    pfVar9[0x2f] = fVar8;
    pfVar9[0x2d] = fStack_14;
    pfVar9[0x2e] = fStack_10;
    pfVar9[3] = fStack_c * *pfVar9;
    fStack_8 = 1.0 / fStack_8;
    pfVar9[4] = fStack_8 * pfVar9[1];
    pfVar9[8] = fStack_c * pfVar9[5];
    pfVar9[9] = fStack_8 * pfVar9[6];
    pfVar9[0xd] = fStack_c * pfVar9[10];
    pfVar9[0xe] = fStack_8 * pfVar9[0xb];
    pfVar9[0x12] = fStack_c * pfVar9[0xf];
    pfVar9[0x13] = fStack_8 * pfVar9[0x10];
    pfVar9[0x17] = fStack_c * pfVar9[0x14];
    pfVar9[0x18] = fStack_8 * pfVar9[0x15];
    pfVar9[0x1c] = fStack_c * pfVar9[0x19];
    pfVar9[0x1d] = fStack_8 * pfVar9[0x1a];
    pfVar9[0x21] = fStack_c * pfVar9[0x1e];
    pfVar9[0x22] = fStack_8 * pfVar9[0x1f];
    pfVar9[0x26] = fStack_c * pfVar9[0x23];
    pfVar9[0x27] = fStack_8 * pfVar9[0x24];
    pfVar9[0x2b] = fStack_c * pfVar9[0x28];
    pfVar9[0x2c] = fStack_8 * pfVar9[0x29];
    pfVar9[0x30] = fStack_c * pfVar9[0x2d];
    pfVar9[0x31] = fStack_8 * pfVar9[0x2e];
    piVar1 = (int *)*param_1;
    if ((piVar1[8] != 0) && (piVar5 = (int *)*piVar1, piVar5 != (int *)0x0)) {
      (**(code **)(*piVar5 + 0x30))(piVar5);
      piVar1[8] = 0;
    }
    piVar1 = *(int **)(param_1[4] + 2000);
    (**(code **)(*piVar1 + 400))(piVar1,0,*(undefined4 *)*param_1,0,0x14);
    (**(code **)(*piVar1 + 0x144))(piVar1,6);
    (**(code **)(iRam00000000 + 4))(0,0);
    thunk_FUN_00419ca3();
    iVar3 = *(int *)(iRam0000000c + 4);
    *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
    uVar4 = *(uint *)(iVar3 + 0x10);
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (*(code *)**(undefined4 **)(iVar3 + 0xc))(0);
      }
      else {
        (*(code *)**(undefined4 **)(iVar3 + 0xc))(1);
      }
    }
    thunk_FUN_00419ca3();
  }
  return;
}


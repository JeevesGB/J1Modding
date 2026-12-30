// FUN_004033e0 at 004033e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004033e0(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int unaff_EBX;
  undefined4 *puVar6;
  undefined4 *local_28;
  undefined4 *local_24;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  if (*(int *)(unaff_EBX + 0x18) == 5) {
    local_28 = (undefined4 *)&DAT_0071e99c;
    puVar6 = (undefined4 *)&DAT_0071e99c;
    local_24 = (undefined4 *)&DAT_0071e9bc;
  }
  else {
    puVar6 = &DAT_0071e9ac;
    local_28 = &DAT_0071e9ac;
    local_24 = (undefined4 *)&DAT_0071e9cc;
  }
  if (*(int *)(unaff_EBX + 0xa4) != 0) {
    puVar1 = *(undefined4 **)(unaff_EBX + 0x1d0);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    if ((int *)puVar1[8] != (int *)0x0) {
      (**(code **)(*(int *)puVar1[8] + 0xc))();
    }
    FUN_00458530(1);
    *(undefined4 *)(unaff_EBX + 0xac) = 0;
    if (*(int *)(unaff_EBX + 0xb4) == 0) {
      iVar2 = *(int *)(unaff_EBX + 8);
      piVar3 = *(int **)(iVar2 + 0xc);
      piVar3 = (int *)(*(int *)(*piVar3 + 4) + 4 + (int)piVar3);
      *piVar3 = *piVar3 + 1;
      piVar4 = *(int **)(iVar2 + 0xc);
      FUN_00534310();
      iVar2 = *(int *)(*piVar4 + 4);
      piVar3 = (int *)(iVar2 + 4 + (int)piVar4);
      *piVar3 = *piVar3 + -1;
      uVar5 = *(uint *)(iVar2 + 4 + (int)piVar4);
      if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
        if ((int)uVar5 < 0) {
          (*(code *)**(undefined4 **)(iVar2 + (int)piVar4))(0);
        }
        else {
          (*(code *)**(undefined4 **)(iVar2 + (int)piVar4))(1);
        }
      }
      *(undefined4 *)(unaff_EBX + 0xb4) = 1;
      puVar6 = local_28;
    }
    *(undefined4 *)(unaff_EBX + 0x34) = 0;
    *(undefined4 *)(unaff_EBX + 0x38) = 0;
    *(undefined4 *)(unaff_EBX + 0x3c) = 0;
    *(undefined4 *)(unaff_EBX + 0x24) = *puVar6;
    *(undefined4 *)(unaff_EBX + 0x28) = puVar6[1];
    *(undefined4 *)(unaff_EBX + 0x2c) = puVar6[2];
    *(undefined4 *)(unaff_EBX + 0x30) = puVar6[3];
  }
  FUN_004060f0();
  *(undefined4 *)(unaff_EBX + 0x34) = 0;
  *(undefined4 *)(unaff_EBX + 0x3c) = 0;
  if (*(int *)(unaff_EBX + 0xa8) == 0) {
    if (*(float *)(unaff_EBX + 0xcc) <= 0.0) {
      if (0.0 <= *(float *)(unaff_EBX + 0xcc)) {
        if (*(float *)(unaff_EBX + 0x38) == 0.0) goto LAB_0040356a;
        *(undefined4 *)(unaff_EBX + 0x38) = 0;
      }
      else {
        if (*(int *)(unaff_EBX + 0x38) == -0x4036f025) goto LAB_0040356a;
        *(undefined4 *)(unaff_EBX + 0x38) = 0xbfc90fdb;
      }
    }
    else {
      if (*(int *)(unaff_EBX + 0x38) == 0x3fc90fdb) goto LAB_0040356a;
      *(undefined4 *)(unaff_EBX + 0x38) = 0x3fc90fdb;
    }
    *(undefined4 *)(unaff_EBX + 0xb0) = 1;
  }
LAB_0040356a:
  FUN_00407980(_DAT_007104dc * *(float *)(unaff_EBX + 0xd0));
  *(float *)(unaff_EBX + 0x34) = fStack_10 + *(float *)(unaff_EBX + 0x34);
  *(float *)(unaff_EBX + 0x38) = fStack_c + *(float *)(unaff_EBX + 0x38);
  *(float *)(unaff_EBX + 0x3c) = fStack_8 + *(float *)(unaff_EBX + 0x3c);
  *(float *)(unaff_EBX + 0x84) = fStack_10;
  *(float *)(unaff_EBX + 0x88) = fStack_c;
  *(float *)(unaff_EBX + 0x8c) = fStack_8;
  *(undefined4 *)(unaff_EBX + 0x90) = uStack_4;
  if (*(int *)(unaff_EBX + 0xa8) != *(int *)(unaff_EBX + 0xac)) {
    iVar2 = *(int *)(unaff_EBX + 8);
    *(int *)(unaff_EBX + 0xac) = *(int *)(unaff_EBX + 0xa8);
    piVar3 = *(int **)(iVar2 + 0xc);
    piVar3 = (int *)(*(int *)(*piVar3 + 4) + 4 + (int)piVar3);
    *piVar3 = *piVar3 + 1;
    piVar3 = *(int **)(iVar2 + 0xc);
    *(undefined4 *)(unaff_EBX + 0x34) = 0;
    *(undefined4 *)(unaff_EBX + 0x38) = 0;
    *(undefined4 *)(unaff_EBX + 0x3c) = 0;
    if (*(int *)(unaff_EBX + 0xa8) == 0) {
      *(undefined4 *)(unaff_EBX + 0x24) = *puVar6;
      *(undefined4 *)(unaff_EBX + 0x28) = puVar6[1];
      *(undefined4 *)(unaff_EBX + 0x2c) = puVar6[2];
      *(undefined4 *)(unaff_EBX + 0x30) = puVar6[3];
    }
    else {
      *(undefined4 *)(unaff_EBX + 0x24) = *local_24;
      *(undefined4 *)(unaff_EBX + 0x28) = local_24[1];
      *(undefined4 *)(unaff_EBX + 0x2c) = local_24[2];
      *(undefined4 *)(unaff_EBX + 0x30) = local_24[3];
      *(undefined4 *)(unaff_EBX + 0x38) = 0x40490fdb;
    }
    iVar2 = *(int *)(*piVar3 + 4);
    piVar4 = (int *)(iVar2 + 4 + (int)piVar3);
    *piVar4 = *piVar4 + -1;
    puVar6 = (undefined4 *)(iVar2 + (int)piVar3);
    uVar5 = puVar6[1];
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
  }
  FUN_00402f90(0x3eb33333,0x3f99999a);
  FUN_00403320(0x3fcccccd);
  *(undefined4 *)(unaff_EBX + 0xa4) = 0;
  return;
}


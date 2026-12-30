// FUN_00548c30 at 00548c30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00548c30(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  float fVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int in_EAX;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *unaff_ESI;
  undefined1 *puStack_54;
  undefined4 uStack_50;
  char *pcStack_4c;
  undefined4 *puStack_48;
  int local_1c;
  undefined2 local_18;
  undefined2 local_16;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined2 local_10;
  undefined2 local_e;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  undefined4 local_8;
  undefined4 local_4;
  
  if (in_EAX == 0) {
    iVar9 = 0;
  }
  else {
    iVar9 = in_EAX + 4;
  }
  unaff_ESI[2] = param_3;
  unaff_ESI[1] = 1;
  *unaff_ESI = &PTR_FUN_006f9118;
  unaff_ESI[4] = 1;
  unaff_ESI[3] = 1;
  param_3[1] = param_3[1] + 1;
  unaff_ESI[5] = iVar9;
  unaff_ESI[0x10] = param_2;
  unaff_ESI[8] = 0;
  unaff_ESI[7] = 0;
  unaff_ESI[6] = 0;
  unaff_ESI[10] = 0;
  unaff_ESI[9] = 0x3f800000;
  *unaff_ESI = &PTR_LAB_006f8df8;
  unaff_ESI[0xd] = 0;
  unaff_ESI[0xe] = 0;
  unaff_ESI[0xf] = 0;
  unaff_ESI[0x11] = 0;
  unaff_ESI[0x13] = 0;
  unaff_ESI[0x233c] = 0;
  puStack_48 = unaff_ESI + 0x11;
  unaff_ESI[0x24ce] = param_1;
  unaff_ESI[0x24d1] = param_4;
  unaff_ESI[0x24cd] = 0;
  unaff_ESI[0x24cf] = 0;
  unaff_ESI[0x24d0] = 0;
  piVar1 = (int *)(*(int *)(*(int *)unaff_ESI[5] + 4) + 4 + (int)unaff_ESI[5]);
  *piVar1 = *piVar1 + 1;
  *(int *)(unaff_ESI[0x10] + 4) = *(int *)(unaff_ESI[0x10] + 4) + 1;
  local_4 = 0x11;
  local_1c = 2;
  local_18 = 0;
  local_16 = 0xc;
  local_14 = 3;
  local_13 = 0;
  local_12 = 10;
  local_11 = 0;
  local_10 = 0;
  local_e = 0x1c;
  local_c = 1;
  local_b = 0;
  local_a = 5;
  local_9 = 0;
  local_8 = 0xff;
  pcStack_4c = (char *)0x548d6a;
  FUN_00515280();
  if (*(int *)(unaff_ESI[2] + 8) != 0) {
    param_3 = *(int **)(unaff_ESI[2] + 8);
    piVar1 = (int *)(*(int *)(param_3[1] + 4) + 8 + (int)param_3);
    *piVar1 = *piVar1 + 1;
  }
  pcStack_4c = "<projected_shadow>";
  uStack_50 = 0x22;
  puStack_54 = (undefined1 *)0x548d99;
  puStack_48 = unaff_ESI + 0xe;
  (**(code **)(*param_3 + 4))();
  puStack_54 = &stack0xffffffbc;
  (*(code *)**(undefined4 **)unaff_ESI[0xe])(0);
  (**(code **)(*param_3 + 4))(2,"<silhouette>",unaff_ESI + 0xf);
  puStack_54 = (undefined1 *)0xffffffff;
  (*(code *)**(undefined4 **)unaff_ESI[0xf])(0,&puStack_54);
  iVar9 = *(int *)(param_3[1] + 4);
  piVar1 = (int *)(iVar9 + 8 + (int)param_3);
  *piVar1 = *piVar1 + -1;
  uVar4 = *(uint *)(iVar9 + 8 + (int)param_3);
  puVar2 = (undefined4 *)(iVar9 + 4 + (int)param_3);
  if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
    if ((int)uVar4 < 0) {
      (**(code **)*puVar2)(0);
    }
    else {
      (**(code **)*puVar2)(1);
    }
  }
  iVar9 = local_1c;
  iVar7 = FUN_0054bf30(local_1c,&local_1c);
  if (iVar7 != 0) {
    unaff_ESI[0x24cd] = local_1c;
    *(undefined4 *)(local_1c + 0x14) = 0;
    (**(code **)(*(int *)unaff_ESI[0x24cd] + 0x24))();
  }
  FUN_00548a30(unaff_ESI,iVar9,1);
  FUN_00548f60(unaff_ESI[5]);
  (*(code *)**(undefined4 **)unaff_ESI[0x24cd])(unaff_ESI[5]);
  iVar9 = unaff_ESI[5];
  FUN_005341c0();
  fVar3 = *(float *)(iVar9 + 0x50);
  puStack_54 = *(undefined1 **)(iVar9 + 0x60);
  unaff_ESI[6] = (float)unaff_ESI[6] - *(float *)(iVar9 + 0x40);
  unaff_ESI[7] = (float)unaff_ESI[7] - fVar3;
  unaff_ESI[8] = (float)unaff_ESI[8] - (float)puStack_54;
  (**(code **)(*(int *)unaff_ESI[0x24cf] + 0x18))(0x3c23d70a);
  puVar6 = puRam00000085;
  uVar5 = uRam00000081;
  uVar8 = uRam0000007d;
  puStack_54 = puRam00000085;
  iVar9 = unaff_ESI[0x24cd];
  *(undefined4 *)(iVar9 + 0x68) = _DAT_00000079;
  *(undefined1 **)(iVar9 + 0x74) = puVar6;
  *(undefined4 *)(iVar9 + 0x70) = uVar5;
  *(undefined4 *)(iVar9 + 0x6c) = uVar8;
  uVar8 = FUN_00508420(*(undefined4 *)(unaff_ESI[2] + 2000),0,1000,0x24,0x1000,
                       *(int *)(unaff_ESI[2] + 0x684) == 0x10000);
  unaff_ESI[0xd] = uVar8;
  unaff_ESI[0xc] = DAT_0075e198;
  DAT_0075e198 = unaff_ESI;
  return;
}


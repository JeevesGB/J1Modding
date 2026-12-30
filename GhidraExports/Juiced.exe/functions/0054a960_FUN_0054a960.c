// FUN_0054a960 at 0054a960

void __fastcall
FUN_0054a960(undefined4 *param_1,int param_2,undefined4 param_3,int *param_4,int param_5,
            undefined4 param_6)

{
  int *piVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  undefined4 *in_EAX;
  undefined4 uVar8;
  int *piVar9;
  undefined4 *unaff_ESI;
  float10 fVar10;
  float10 fVar11;
  undefined4 unaff_retaddr;
  undefined4 local_18;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined2 local_10;
  undefined2 local_e;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  unaff_ESI[2] = param_2;
  *unaff_ESI = &PTR_FUN_006f9118;
  unaff_ESI[1] = 1;
  unaff_ESI[4] = 1;
  unaff_ESI[3] = 1;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  unaff_ESI[5] = param_3;
  unaff_ESI[9] = 0x3f800000;
  *unaff_ESI = &PTR_LAB_006f8e9c;
  unaff_ESI[0xe] = param_6;
  unaff_ESI[8] = 0;
  unaff_ESI[7] = 0;
  unaff_ESI[6] = 0;
  unaff_ESI[10] = 0;
  unaff_ESI[0xb] = 0;
  unaff_ESI[0xf] = 0;
  unaff_ESI[0x10] = *param_1;
  unaff_ESI[0x11] = param_1[1];
  unaff_ESI[0x12] = param_1[2];
  unaff_ESI[0x13] = param_1[3];
  unaff_ESI[0x14] = *in_EAX;
  unaff_ESI[0x15] = in_EAX[1];
  unaff_ESI[0x16] = in_EAX[2];
  unaff_ESI[0x17] = in_EAX[3];
  unaff_ESI[0x1a] = 0;
  unaff_ESI[0x5f7] = 0;
  fVar10 = (float10)FUN_00407c80((float)unaff_ESI[0x12] * (float)unaff_ESI[0x12] +
                                 (float)unaff_ESI[0x11] * (float)unaff_ESI[0x11] +
                                 (float)unaff_ESI[0x10] * (float)unaff_ESI[0x10]);
  fVar11 = (float10)FUN_00407c80((float)unaff_ESI[0x16] * (float)unaff_ESI[0x16] +
                                 (float)unaff_ESI[0x15] * (float)unaff_ESI[0x15] +
                                 (float)unaff_ESI[0x14] * (float)unaff_ESI[0x14]);
  if (fVar11 <= (float10)(float)fVar10) {
    fVar3 = (float)unaff_ESI[0x12];
    fVar4 = (float)unaff_ESI[0x11];
    fVar5 = (float)unaff_ESI[0x10];
  }
  else {
    fVar3 = (float)unaff_ESI[0x16];
    fVar4 = (float)unaff_ESI[0x15];
    fVar5 = (float)unaff_ESI[0x14];
  }
  fVar10 = (float10)FUN_00407c80(fVar3 * fVar3 + fVar4 * fVar4 + fVar5 * fVar5);
  unaff_ESI[10] = (float)fVar10;
  piVar9 = (int *)(*(int *)(*(int *)unaff_ESI[5] + 4) + 4 + (int)unaff_ESI[5]);
  *piVar9 = *piVar9 + 1;
  *(int *)(unaff_ESI[0xe] + 4) = *(int *)(unaff_ESI[0xe] + 4) + 1;
  local_8 = 0xff;
  unaff_ESI[0x19] = 0;
  unaff_ESI[0x18] = 0;
  local_18 = 0;
  local_14 = 2;
  local_13 = 0;
  local_12 = 0;
  local_11 = 0;
  local_10 = 0;
  local_e = 0xc;
  local_c = 0x50001;
  local_4 = 0x11;
  FUN_00515280(unaff_ESI + 0xf);
  piVar9 = param_4;
  if (*(int *)(unaff_ESI[2] + 8) != 0) {
    piVar9 = *(int **)(unaff_ESI[2] + 8);
    piVar1 = (int *)(*(int *)(piVar9[1] + 4) + 8 + (int)piVar9);
    *piVar1 = *piVar1 + 1;
  }
  puVar2 = unaff_ESI + 0xd;
  *puVar2 = 0;
  unaff_ESI[0xc] = 0;
  if (param_4 != (int *)0x0) {
    (**(code **)(*piVar9 + 4))(0xf,"<drop_shadow>",unaff_ESI + 0xc);
    (**(code **)(*(int *)unaff_ESI[0xc] + 4))(0,local_4);
  }
  if (param_5 != 0) {
    (**(code **)(*piVar9 + 4))(0x1c,"<drop_shadow>",puVar2);
    (**(code **)(*(int *)*puVar2 + 4))(0,unaff_retaddr);
    local_c = 1;
    (*(code *)**(undefined4 **)*puVar2)(4,&local_c);
    local_18 = 0xffffffff;
    (*(code *)**(undefined4 **)*puVar2)(0,&local_18);
  }
  iVar6 = *(int *)(piVar9[1] + 4);
  piVar1 = (int *)(iVar6 + 8 + (int)piVar9);
  *piVar1 = *piVar1 + -1;
  uVar7 = *(uint *)(iVar6 + 8 + (int)piVar9);
  puVar2 = (undefined4 *)(iVar6 + 4 + (int)piVar9);
  if (((uVar7 & 0xfffffff) == 0) || ((uVar7 & 0x40000000) != 0)) {
    if ((int)uVar7 < 0) {
      (**(code **)*puVar2)(0);
    }
    else {
      (**(code **)*puVar2)(1);
    }
  }
  uVar8 = FUN_00508420(*(undefined4 *)(unaff_ESI[2] + 2000),0,0x400,0x14,0x1000,
                       *(int *)(unaff_ESI[2] + 0x684) == 0x10000);
  unaff_ESI[0xb] = uVar8;
  return;
}


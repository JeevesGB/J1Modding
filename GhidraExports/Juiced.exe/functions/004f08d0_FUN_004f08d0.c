// FUN_004f08d0 at 004f08d0

void __thiscall FUN_004f08d0(int *param_1,int param_2,float param_3)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float unaff_EBX;
  float unaff_retaddr;
  float in_stack_ffffff98;
  float fVar8;
  float fStack_14;
  
  fVar4 = (float)param_1[0x66];
  fVar5 = (float)param_1[0x67];
  fVar6 = (float)param_1[0x68];
  if (param_2 == 0) {
    unaff_retaddr = 7.259167e-39;
    (**(code **)(*param_1 + 0x18))(&DAT_0079fd60,0);
    iVar7 = param_1[0xc2] - param_1[0xc1] >> 2;
    while (iVar7 != 0) {
      iVar2 = iVar7 * 4;
      iVar7 = iVar7 + -1;
      pfVar1 = (float *)(param_1[0xc1] + iVar7 * 4);
      *pfVar1 = unaff_retaddr * *(float *)(&DAT_0079fd5c + iVar2) + *pfVar1;
    }
    iVar7 = param_1[0xc1];
  }
  else if (param_2 == 1) {
    (**(code **)(*param_1 + 0x18))(&DAT_0079fd60,0);
    iVar7 = param_1[0xc2] - param_1[0xc1] >> 2;
    while (iVar7 != 0) {
      iVar2 = iVar7 * 4;
      iVar7 = iVar7 + -1;
      *(float *)(&DAT_0079fc60 + iVar7 * 4) =
           unaff_retaddr * *(float *)(&DAT_0079fd5c + iVar2) + *(float *)(param_1[0xc1] + iVar7 * 4)
      ;
    }
    (**(code **)(*param_1 + 0x24))(&DAT_0079fc60,unaff_retaddr);
    (**(code **)(*param_1 + 0x14))(&DAT_0079fc60);
    (**(code **)(*param_1 + 0x18))(&DAT_0079fc60,unaff_retaddr);
    iVar7 = param_1[0xc2] - param_1[0xc1] >> 2;
    while (iVar7 != 0) {
      iVar2 = iVar7 * 4;
      iVar3 = iVar7 * 4;
      iVar7 = iVar7 + -1;
      pfVar1 = (float *)(param_1[0xc1] + iVar7 * 4);
      *pfVar1 = (*(float *)(&DAT_0079fc5c + iVar2) + *(float *)(&DAT_0079fd5c + iVar3)) *
                in_stack_ffffff98 + *pfVar1;
    }
    iVar7 = param_1[0xc1];
  }
  else {
    if (param_2 != 2) goto LAB_004f0bee;
    (**(code **)(*param_1 + 0x18))(&DAT_0079fd60,param_3);
    iVar7 = param_1[0xc2] - param_1[0xc1] >> 2;
    while (iVar7 != 0) {
      iVar7 = iVar7 + -1;
      *(float *)(&DAT_0079fce0 + iVar7 * 4) = unaff_retaddr * *(float *)(&DAT_0079fd60 + iVar7 * 4);
      *(float *)(&DAT_0079fc60 + iVar7 * 4) =
           unaff_retaddr * *(float *)(&DAT_0079fd60 + iVar7 * 4) * 0.5 +
           *(float *)(param_1[0xc1] + iVar7 * 4);
    }
    fVar8 = param_3;
    (**(code **)(*param_1 + 0x24))(&DAT_0079fc60);
    (**(code **)(*param_1 + 0x14))(&DAT_0079fc60);
    (**(code **)(*param_1 + 0x18))(&DAT_0079fd60,param_3);
    iVar7 = param_1[0xc2] - param_1[0xc1] >> 2;
    while (iVar7 != 0) {
      iVar7 = iVar7 + -1;
      *(float *)(&DAT_0079fbe0 + iVar7 * 4) = fStack_14 * *(float *)(&DAT_0079fd60 + iVar7 * 4);
      *(float *)(&DAT_0079fc60 + iVar7 * 4) =
           fStack_14 * *(float *)(&DAT_0079fd60 + iVar7 * 4) * 0.5 +
           *(float *)(param_1[0xc1] + iVar7 * 4);
    }
    (**(code **)(*param_1 + 0x24))(&DAT_0079fc60,param_3);
    (**(code **)(*param_1 + 0x14))(&DAT_0079fc60);
    (**(code **)(*param_1 + 0x18))(&DAT_0079fd60,param_3);
    iVar7 = param_1[0xc2] - param_1[0xc1] >> 2;
    while (iVar7 != 0) {
      iVar7 = iVar7 + -1;
      *(float *)(&DAT_0079fb60 + iVar7 * 4) = unaff_EBX * *(float *)(&DAT_0079fd60 + iVar7 * 4);
      *(float *)(&DAT_0079fc60 + iVar7 * 4) =
           unaff_EBX * *(float *)(&DAT_0079fd60 + iVar7 * 4) + *(float *)(param_1[0xc1] + iVar7 * 4)
      ;
    }
    (**(code **)(*param_1 + 0x24))(&DAT_0079fc60,param_3);
    (**(code **)(*param_1 + 0x14))(&DAT_0079fc60);
    (**(code **)(*param_1 + 0x18))(&DAT_0079fd60,param_3);
    iVar7 = param_1[0xc2] - param_1[0xc1] >> 2;
    while (iVar7 != 0) {
      iVar2 = iVar7 * 4;
      iVar3 = iVar7 * 4;
      iVar7 = iVar7 + -1;
      pfVar1 = (float *)(param_1[0xc1] + iVar7 * 4);
      *pfVar1 = (fVar8 * *(float *)(&DAT_0079fd60 + iVar7 * 4) +
                 *(float *)(&DAT_0079fb5c + iVar2) + *(float *)(&DAT_0079fbdc + iVar3) +
                 *(float *)(&DAT_0079fb5c + iVar2) + *(float *)(&DAT_0079fbdc + iVar3) +
                *(float *)(&DAT_0079fce0 + iVar7 * 4)) * 0.16666667 + *pfVar1;
    }
    iVar7 = param_1[0xc1];
    unaff_retaddr = param_3;
  }
  (**(code **)(*param_1 + 0x24))(iVar7,unaff_retaddr);
  (**(code **)(*param_1 + 0x14))(param_1[0xc1]);
LAB_004f0bee:
  if (ABS(param_3) <= 0.0001) {
    param_1[0xb0] = 0;
    param_1[0xaf] = 0;
    param_1[0xae] = 0;
  }
  else {
    param_3 = 1.0 / param_3;
    param_1[0xb0] = (int)(((float)param_1[0x68] - fVar6) * param_3);
    param_1[0xae] = (int)(((float)param_1[0x66] - fVar4) * param_3);
    param_1[0xaf] = (int)(((float)param_1[0x67] - fVar5) * param_3);
    param_1[0xb1] = param_1[0x69];
  }
  param_1[0xa0] = 0;
  param_1[0x9f] = 0;
  param_1[0x9e] = 0;
  param_1[0xa4] = 0;
  param_1[0xa3] = 0;
  param_1[0xa2] = 0;
  return;
}


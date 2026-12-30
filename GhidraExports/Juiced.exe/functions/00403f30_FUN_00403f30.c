// FUN_00403f30 at 00403f30

void FUN_00403f30(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  bool bVar5;
  int *in_EAX;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float afStack_10 [2];
  float fStack_8;
  
  FUN_00407b20();
  *(undefined4 *)(*in_EAX + 0x22c) = 1;
  *(undefined4 *)(*in_EAX + 0x230) = 2;
  *(undefined4 *)(*in_EAX + 0x224) = 0x3f000000;
  *(undefined4 *)(*in_EAX + 0x228) = 0x3f000000;
  bVar5 = false;
  if (in_EAX[0x29] != 0) {
    puVar4 = (undefined4 *)in_EAX[0x74];
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
    puVar4[9] = 0;
    puVar4[10] = 0;
    if ((int *)puVar4[8] != (int *)0x0) {
      (**(code **)(*(int *)puVar4[8] + 0xc))();
    }
    FUN_00458530(0);
    FUN_00401f90();
    FUN_00404150();
    bVar5 = true;
  }
  FUN_00405db0(2);
  iVar6 = FUN_00504420(DAT_0075e0a8,afStack_10);
  fStack_8 = (float)in_EAX[0xb];
  afStack_10[0] = (float)in_EAX[9] - local_20;
  fVar7 = (float10)FUN_00407c80(afStack_10[0] * afStack_10[0] +
                                ((float)in_EAX[10] - fStack_1c) * ((float)in_EAX[10] - fStack_1c) +
                                (fStack_8 - fStack_18) * (fStack_8 - fStack_18));
  if ((((float10)(float)in_EAX[0x38] < fVar7) || (iVar6 != 0)) && (iVar6 = in_EAX[0x7b], iVar6 != 0)
     ) {
    if (2.0 <= *(float *)(iVar6 + 0xc)) {
      *(undefined4 *)(iVar6 + 0x10) = 0;
    }
    else {
      *(float *)(iVar6 + 0x10) = 2.0 - *(float *)(iVar6 + 0xc);
    }
  }
  fVar7 = (float10)FUN_00407960(in_EAX[0x3b]);
  fVar1 = (float)in_EAX[0x3c];
  fVar2 = (float)in_EAX[0x39];
  fVar8 = (float10)FUN_00404660(in_EAX);
  fVar3 = (float)in_EAX[0x3a];
  in_EAX[0x3a] = (int)(float)(fVar8 + (float10)fVar3);
  in_EAX[10] = (int)(float)((float10)(float)((fVar7 + (float10)1.0) * (float10)0.5 * (float10)fVar1
                                            + (float10)fVar2) * (float10)250.0 +
                           fVar8 + (float10)fVar3);
  fVar1 = (float)in_EAX[0x3b];
  in_EAX[0x3b] = (int)((float)in_EAX[0x34] + fVar1);
  if (1.5707964 < (float)in_EAX[0x34] + fVar1) {
    in_EAX[0x3b] = 0x3fc90fdb;
  }
  if (bVar5) {
    FUN_00403740(in_EAX[0x4b],in_EAX[0x4c],in_EAX[0x4d],in_EAX[0x4e]);
  }
  else {
    FUN_00403b00();
  }
  (**(code **)(*(int *)*in_EAX + 0x1c))(0x49f42400);
  (**(code **)(*(int *)*in_EAX + 0x14))((float)in_EAX[0x2e] * 1.1623551,0);
  return;
}


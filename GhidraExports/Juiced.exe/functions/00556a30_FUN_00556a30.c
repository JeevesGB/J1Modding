// FUN_00556a30 at 00556a30

void __fastcall FUN_00556a30(undefined4 param_1,int *param_2)

{
  float *in_EAX;
  int iVar1;
  int iVar2;
  int *unaff_ESI;
  float10 fVar3;
  float10 fVar4;
  
  fVar3 = (float10)fpatan((float10)*in_EAX,(float10)in_EAX[1]);
  fVar4 = (float10)fpatan((float10)*in_EAX,(float10)in_EAX[2]);
  iVar2 = (int)ROUND((float)((fVar4 + (float10)3.1415927) * (float10)2.546479));
  iVar1 = (int)ROUND(((float)fVar3 + 3.1415927) * 5.092958);
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  else {
    if (iVar2 < 0x10) {
      if (iVar2 < 8) goto LAB_00556ae5;
    }
    else {
      iVar2 = 0xf;
    }
    iVar1 = iVar1 + -0x10;
  }
LAB_00556ae5:
  if (iVar1 < 0) {
    *unaff_ESI = iVar2;
    *param_2 = 0;
    return;
  }
  if (0xf < iVar1) {
    iVar1 = 0xf;
  }
  *unaff_ESI = iVar2;
  *param_2 = iVar1;
  return;
}


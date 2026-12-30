// FUN_005f4b54 at 005f4b54

void __thiscall FUN_005f4b54(int param_1,int param_2,int param_3,float *param_4)

{
  short *psVar1;
  undefined4 uVar2;
  float *pfVar3;
  short *psVar4;
  int extraout_ECX;
  short sVar5;
  
  psVar4 = (short *)(*(int *)(param_1 + 0x60) * param_2 + *(int *)(param_1 + 100) * param_3 +
                    *(int *)(param_1 + 0x20));
  psVar1 = psVar4 + *(int *)(param_1 + 0x68) * 4;
  pfVar3 = param_4;
  for (; psVar4 < psVar1; psVar4 = psVar4 + 4) {
    uVar2 = *(undefined4 *)(psVar4 + 2);
    sVar5 = (short)uVar2;
    param_4._0_2_ = (short)((uint)*(undefined4 *)psVar4 >> 0x10);
    *pfVar3 = (float)(int)(short)((ushort)(*psVar4 == -0x8000) + *psVar4) * 3.051851e-05;
    pfVar3[1] = (float)(int)(short)((ushort)((short)param_4 == -0x8000) + (short)param_4) *
                3.051851e-05;
    param_2._0_2_ = (short)((uint)uVar2 >> 0x10);
    pfVar3[2] = (float)(int)(short)((ushort)(sVar5 == -0x8000) + sVar5) * 3.051851e-05;
    pfVar3[3] = (float)(int)(short)((ushort)((short)param_2 == -0x8000) + (short)param_2) *
                3.051851e-05;
    pfVar3 = pfVar3 + 4;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_005ecafa(pfVar3 + *(int *)(param_1 + 0x68) * -4);
    param_1 = extraout_ECX;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_005ecd67(pfVar3 + *(int *)(param_1 + 0x68) * -4);
  }
  return;
}


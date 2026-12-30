// FUN_005f4a48 at 005f4a48

/* WARNING: Removing unreachable block (ram,0x005f4b03) */

void __thiscall FUN_005f4a48(int param_1,int param_2,int param_3,float *param_4)

{
  uint *puVar1;
  uint *puVar2;
  int extraout_ECX;
  short sVar3;
  short sVar4;
  short sVar5;
  
  puVar2 = (uint *)(*(int *)(param_1 + 0x60) * param_2 + *(int *)(param_1 + 100) * param_3 +
                   *(int *)(param_1 + 0x20));
  puVar1 = puVar2 + *(int *)(param_1 + 0x68);
  for (; puVar2 < puVar1; puVar2 = puVar2 + 1) {
    sVar3 = (short)((ushort)(*puVar2 >> 0x14) << 6) >> 6;
    sVar5 = (short)((short)*puVar2 << 6) >> 6;
    sVar4 = (short)((short)(*puVar2 >> 10) << 6) >> 6;
    *param_4 = (float)(int)(short)((ushort)(sVar5 == -0x200) + sVar5) * 0.0019569471;
    param_4[1] = (float)(int)(short)((ushort)(sVar4 == -0x200) + sVar4) * 0.0019569471;
    param_4[2] = (float)(int)(short)((ushort)(sVar3 == -0x200) + sVar3) * 0.0019569471;
    param_4[3] = (float)(*puVar2 >> 0x1e) * 0.33333334;
    param_4 = param_4 + 4;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_005ecafa(param_4 + *(int *)(param_1 + 0x68) * -4);
    param_1 = extraout_ECX;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_005ecd67(param_4 + *(int *)(param_1 + 0x68) * -4);
  }
  return;
}


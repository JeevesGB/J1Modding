// FUN_005f48a5 at 005f48a5

void __thiscall FUN_005f48a5(int param_1,int param_2,int param_3,float *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 *puVar4;
  char cVar5;
  char cVar6;
  
  puVar4 = (undefined4 *)
           (*(int *)(param_1 + 0x60) * param_2 + *(int *)(param_1 + 100) * param_3 +
           *(int *)(param_1 + 0x20));
  puVar1 = puVar4 + *(int *)(param_1 + 0x68);
  for (; puVar4 < puVar1; puVar4 = puVar4 + 1) {
    uVar2 = *puVar4;
    cVar3 = (char)((uint)uVar2 >> 0x10);
    cVar6 = (char)((uint)uVar2 >> 0x18);
    cVar5 = (char)((uint)uVar2 >> 8);
    *param_4 = (float)(int)(char)(((char)uVar2 == -0x80) + (char)uVar2) * 0.007874016;
    param_4[1] = (float)(int)(char)((cVar5 == -0x80) + cVar5) * 0.007874016;
    param_4[2] = (float)(int)(char)((cVar3 == -0x80) + cVar3) * 0.007874016;
    param_4[3] = (float)(int)(char)((cVar6 == -0x80) + cVar6) * 0.007874016;
    param_4 = param_4 + 4;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_005ecafa(param_4 + *(int *)(param_1 + 0x68) * -4);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_005ecd67(param_4 + *(int *)(param_1 + 0x68) * -4);
  }
  return;
}


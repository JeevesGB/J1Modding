// FUN_0048ece0 at 0048ece0

void __fastcall FUN_0048ece0(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int in_EAX;
  uint uVar3;
  int extraout_EDX;
  int iVar4;
  
  if ((*(int *)(in_EAX + 0x19c) == 0) && (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 4) != 9)) {
    FUN_0048ee20(*(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c) * 0.01 + *(float *)(param_2 + 0x7c));
    iVar4 = *(int *)(in_EAX + 0x168);
    piVar1 = (int *)(*(int *)(iVar4 + 200) + 4);
    *piVar1 = *piVar1 + 1;
    puVar2 = *(undefined4 **)(iVar4 + 200);
    uVar3 = 0;
    if ((int)(puVar2[0x50] - puVar2[0x4f]) >> 2 != 0) {
      do {
        if (uVar3 < (uint)((int)(puVar2[0x50] - puVar2[0x4f]) >> 2)) {
          iVar4 = *(int *)(puVar2[0x4f] + uVar3 * 4);
        }
        else {
          iVar4 = 0;
        }
        uVar3 = uVar3 + 1;
        *(float *)(iVar4 + 0x20) =
             *(float *)(extraout_EDX + 0x80) / (*(float *)(extraout_EDX + 0x7c) + 1.0);
      } while (uVar3 < (uint)((int)(puVar2[0x50] - puVar2[0x4f]) >> 2));
    }
    puVar2[1] = puVar2[1] + -1;
    uVar3 = puVar2[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar2)(0);
        return;
      }
      (**(code **)*puVar2)(1);
    }
  }
  return;
}


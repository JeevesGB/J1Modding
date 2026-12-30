// FUN_0048b9d0 at 0048b9d0

void __thiscall FUN_0048b9d0(int param_1,undefined1 param_2)

{
  float fVar1;
  int iVar2;
  int in_EAX;
  
  *(undefined1 *)(in_EAX + 0xe + *(int *)(param_1 + 0x8c)) = param_2;
  if (in_EAX == 2) {
    FUN_0048ee70();
    return;
  }
  if (in_EAX == 6) {
    iVar2 = *(int *)(param_1 + 0x8c);
    *(undefined4 *)(iVar2 + 0x74) = 0;
    fVar1 = *(float *)(iVar2 + 0x74);
    if (fVar1 < 0.0) {
      *(undefined4 *)(iVar2 + 0x74) = 0;
      return;
    }
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
    *(float *)(iVar2 + 0x74) = fVar1;
    return;
  }
  if (in_EAX == 5) {
    iVar2 = *(int *)(param_1 + 0x8c);
    *(undefined4 *)(iVar2 + 0x7c) = 0;
    fVar1 = *(float *)(iVar2 + 0x7c);
    if (fVar1 < 0.0) {
      *(undefined4 *)(iVar2 + 0x7c) = 0;
      return;
    }
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
    *(float *)(iVar2 + 0x7c) = fVar1;
  }
  return;
}


// FUN_005f4e2a at 005f4e2a

void __thiscall FUN_005f4e2a(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(int *)(param_1 + 0x60) * param_2 + *(int *)(param_1 + 100) * param_3 +
          *(int *)(param_1 + 0x20);
  uVar1 = uVar2 + *(int *)(param_1 + 0x68) * 4;
  for (; uVar2 < uVar1; uVar2 = uVar2 + 4) {
    thunk_FUN_005dd547(param_4,uVar2,2);
    *(undefined4 *)(param_4 + 0xc) = 0x3f800000;
    *(undefined4 *)(param_4 + 8) = 0x3f800000;
    param_4 = param_4 + 0x10;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_005ecafa(param_4 + *(int *)(param_1 + 0x68) * -0x10);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_005ecd67(param_4 + *(int *)(param_1 + 0x68) * -0x10);
  }
  return;
}


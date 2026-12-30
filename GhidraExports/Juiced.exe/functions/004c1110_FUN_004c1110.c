// FUN_004c1110 at 004c1110

undefined4 __thiscall FUN_004c1110(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  float10 fVar5;
  
  FUN_005a5d80(param_2);
  iVar3 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x2c);
  iVar2 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4);
  thunk_FUN_01064480(DAT_00727c20);
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(iVar2 + 0x4e0) = 1;
  if ((*(int *)(param_1 + 0xc) == 0) || (*(int *)(iVar3 + 0xf88) != 0)) {
    *(int *)(param_1 + 0xc) = (*(int *)(iVar3 + 8) / 7) * 7;
  }
  *(undefined4 *)(param_2 + 0x80) = 1;
  *(undefined4 *)(iVar3 + 0xf88) = 0;
  *(undefined4 *)(param_1 + 0x10) = 1;
  thunk_FUN_0040a03f(param_1,1);
  if (*(int *)(iVar2 + 8) == 0) {
    fVar5 = (float10)FUN_004bc9b0();
    if ((float10)1.0 <= fVar5) {
      *(undefined4 *)(iVar2 + 8) = 1;
      FUN_00429e20();
      FUN_005a7f40(0);
      puVar4 = (undefined4 *)(iVar2 + 0x50);
      for (iVar3 = 0x84; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = 0x3030303;
        puVar4 = puVar4 + 1;
      }
      *(undefined2 *)puVar4 = 0x303;
      thunk_FUN_01066ed0();
    }
  }
  iVar2 = FUN_005a9910("SELECT");
  *(int *)(param_1 + 0x20) = iVar2;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  iVar3 = *(int *)(param_2 + 0x7c);
  if ((iVar3 != 0) && (iVar2 != 0)) {
    *(undefined4 *)(iVar2 + 0x58) = 0;
    uVar1 = *(undefined4 *)(iVar3 + 0xa4);
    *(undefined4 *)(param_1 + 0x2c) = uVar1;
    *(undefined4 *)(param_1 + 0x24) = uVar1;
    uVar1 = *(undefined4 *)(iVar3 + 0xa8);
    *(undefined4 *)(param_1 + 0x30) = uVar1;
    *(undefined4 *)(param_1 + 0x28) = uVar1;
  }
  return 1;
}


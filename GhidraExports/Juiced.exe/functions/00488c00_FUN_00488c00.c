// FUN_00488c00 at 00488c00

void __thiscall FUN_00488c00(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 400);
  if ((param_2 == 0) ||
     ((*(float *)(*(int *)(param_1 + 0x168) + 0x37c) <= 0.0 &&
      (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x68) == 0)))) {
    *(undefined4 *)(param_1 + 400) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 400) = 1;
  }
  iVar2 = *(int *)(param_1 + 400);
  if ((iVar2 != 0) && (iVar2 != iVar1)) {
    *(undefined4 *)(param_1 + 0x188) = DAT_00715168;
  }
  if (*(int *)(param_1 + 0x188) != 0) {
    *(int *)(param_1 + 0x188) = *(int *)(param_1 + 0x188) + -1;
  }
  *(uint *)(param_1 + 0x18c) = (uint)(iVar2 != iVar1);
  return;
}


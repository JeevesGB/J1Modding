// FUN_006503d5 at 006503d5

int __thiscall FUN_006503d5(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0064b411(param_2);
  if (-1 < iVar1) {
    param_1[0x30] = *(int *)(param_2 + 0xc0);
    iVar1 = *(int *)(param_2 + 0xc4);
    param_1[0x35] = 0;
    param_1[0x36] = 0;
    param_1[0x37] = 0;
    param_1[0x31] = iVar1;
    param_1[0x32] = param_3;
    param_1[0x33] = param_4;
    param_1[0x1d] = *(int *)(param_2 + 0x74);
    param_1[0x1e] = *(int *)(param_2 + 0x78);
    param_1[0x1f] = *(int *)(param_2 + 0x7c);
    param_1[0x20] = *(int *)(param_2 + 0x80);
    param_1[0x21] = *(int *)(param_2 + 0x84);
    param_1[0x22] = *(int *)(param_2 + 0x88);
    param_1[0x23] = *(int *)(param_2 + 0x8c);
    param_1[0x24] = *(int *)(param_2 + 0x90);
    param_1[0x25] = *(int *)(param_2 + 0x94);
    param_1[0x26] = *(int *)(param_2 + 0x98);
    param_1[0x27] = *(int *)(param_2 + 0x9c);
    param_1[0x28] = *(int *)(param_2 + 0xa0);
    param_1[0x29] = *(int *)(param_2 + 0xa4);
    param_1[0x2a] = *(int *)(param_2 + 0xa8);
    param_1[0x2b] = *(int *)(param_2 + 0xac);
    param_1[0x2c] = *(int *)(param_2 + 0xb0);
    param_1[0x2d] = *(int *)(param_2 + 0xb4);
    param_1[0x2e] = *(int *)(param_2 + 0xb8);
    piVar2 = param_1 + 10;
    for (iVar1 = 0x13; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar2 = 0;
      piVar2 = piVar2 + 1;
    }
    iVar1 = (**(code **)(*param_1 + 0xc))();
    if (-1 < iVar1) {
      iVar1 = FUN_0064bb8f(0);
      if (-1 < iVar1) {
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


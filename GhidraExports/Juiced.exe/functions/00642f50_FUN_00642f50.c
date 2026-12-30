// FUN_00642f50 at 00642f50

void FUN_00642f50(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = param_1[5];
  if (iVar2 != 100) {
    puVar1 = (undefined4 *)*param_1;
    puVar1[5] = 0x14;
    puVar1[6] = iVar2;
    (*(code *)*puVar1)(param_1);
  }
  if (param_1[0x11] == 0) {
    iVar2 = (**(code **)param_1[1])(param_1,0,0x348);
    param_1[0x11] = iVar2;
  }
  param_1[0xe] = 8;
  FUN_006427f0(param_1,0,&DAT_006df618,0x32,1);
  FUN_006427f0(param_1,1,&DAT_006df518,0x32,1);
  FUN_00642a60();
  piVar3 = param_1 + 0x22;
  iVar2 = 0x10;
  do {
    *(undefined1 *)(piVar3 + -4) = 0;
    *(undefined1 *)piVar3 = 1;
    *(undefined1 *)(piVar3 + 4) = 5;
    piVar3 = (int *)((int)piVar3 + 1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  if (8 < param_1[0xe]) {
    param_1[0x2e] = 1;
  }
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  *(undefined1 *)(param_1 + 0x35) = 1;
  *(undefined1 *)((int)param_1 + 0xd5) = 1;
  *(undefined1 *)((int)param_1 + 0xd6) = 0;
  *(undefined2 *)(param_1 + 0x36) = 1;
  *(undefined2 *)((int)param_1 + 0xda) = 1;
  FUN_00642db0(param_1);
  return;
}


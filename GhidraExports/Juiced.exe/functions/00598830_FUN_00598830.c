// FUN_00598830 at 00598830

void __thiscall
FUN_00598830(int param_1,short *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined4 *)(param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 0x10) = 1;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (param_5 == -1) {
    param_5 = FUN_00597680();
  }
  else {
    piVar1 = (int *)(DAT_0079d29c + param_5 * 0x18);
    *piVar1 = *piVar1 + 1;
  }
  *(int *)(param_1 + 0xe4) = param_5;
  puVar2 = (undefined2 *)(param_1 + 0x1c);
  if (*param_2 != 0) {
    iVar3 = (int)param_2 - (int)puVar2;
    iVar4 = 0x20;
    do {
      if (iVar4 == 0) break;
      *puVar2 = *(undefined2 *)(iVar3 + (int)puVar2);
      puVar2 = puVar2 + 1;
      iVar4 = iVar4 + -1;
    } while (*(short *)(iVar3 + (int)puVar2) != 0);
  }
  *puVar2 = 0;
  *(undefined2 *)(param_1 + 0x5a) = 0;
  *(undefined4 *)(param_1 + 0x5c) = param_3;
  *(undefined4 *)(param_1 + 0x60) = param_4;
  return;
}


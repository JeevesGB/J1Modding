// FUN_0069f290 at 0069f290

void FUN_0069f290(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  
  puVar6 = (undefined4 *)*param_4;
  param_4 = *(undefined4 **)(param_1 + 0x13c);
  if (0 < (int)param_4) {
    iVar3 = *(int *)(param_1 + 0x70);
    param_3 = param_3 - (int)puVar6;
    do {
      puVar4 = (undefined1 *)*puVar6;
      puVar5 = *(undefined1 **)(param_3 + (int)puVar6);
      puVar1 = puVar4 + iVar3;
      for (; puVar4 < puVar1; puVar4 = puVar4 + 2) {
        uVar2 = *puVar5;
        puVar5 = puVar5 + 1;
        *puVar4 = uVar2;
        puVar4[1] = uVar2;
      }
      puVar6 = puVar6 + 1;
      param_4 = (undefined4 *)((int)param_4 + -1);
    } while (param_4 != (undefined4 *)0x0);
  }
  return;
}


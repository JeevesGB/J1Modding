// FUN_0061657f at 0061657f

undefined4 __thiscall FUN_0061657f(uint *param_1,int param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  for (; param_1 != (uint *)0x0; param_1 = (uint *)param_1[2]) {
    if (param_3 != (uint *)0x0) {
      param_1[6] = *param_3;
      *param_3 = *param_3 + *param_1 * 4;
    }
    if (param_2 != 0) {
      if (param_1[5] == 0) {
        puVar3 = (undefined4 *)param_1[1];
      }
      else {
        puVar3 = (undefined4 *)(param_1[5] + 0x18);
      }
      puVar4 = (undefined4 *)(param_1[6] + param_2);
      for (uVar1 = *param_1 & 0x3fffffff; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined1 *)puVar4 = *(undefined1 *)puVar3;
        puVar3 = (undefined4 *)((int)puVar3 + 1);
        puVar4 = (undefined4 *)((int)puVar4 + 1);
      }
    }
  }
  return 0;
}


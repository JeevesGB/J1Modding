// FUN_00548590 at 00548590

void __thiscall FUN_00548590(int param_1,uint *param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = param_2;
  if ((*param_2 & 1) == 0) {
    FUN_00548590(param_2[1]);
    FUN_00548590(puVar1[2]);
    FUN_00548590(puVar1[3]);
    FUN_00548590(puVar1[4]);
    if ((*puVar1 & 2) == 0) {
      puVar2 = *(undefined4 **)(param_1 + 0x48);
      iVar3 = param_1 + 0x44;
      if (puVar2 == *(undefined4 **)(param_1 + 0x50)) {
        param_2 = puVar1;
        FUN_00596120(puVar2,&param_2,1,1);
        return;
      }
LAB_005485dd:
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = puVar1;
      }
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 4;
      return;
    }
  }
  else if ((*param_2 & 2) == 0) {
    puVar2 = *(undefined4 **)(param_1 + 0x24);
    iVar3 = param_1 + 0x20;
    if (puVar2 != *(undefined4 **)(param_1 + 0x2c)) goto LAB_005485dd;
    FUN_00596120(puVar2,&param_2,1,1);
  }
  return;
}


// thunk_FUN_010675e0 at 00484d00

void __thiscall thunk_FUN_010675e0(int param_1,int param_2)

{
  undefined4 *in_EAX;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar1 = *(int *)(param_2 + 4) - param_1 >> 6;
  if (0 < iVar1) {
    puVar3 = in_EAX;
    do {
      puVar4 = puVar3 + 0x10;
      iVar1 = iVar1 + -1;
      puVar5 = (undefined4 *)((int)puVar3 + (param_1 - (int)in_EAX));
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar3 = puVar3 + 1;
      }
      puVar3 = puVar4;
    } while (iVar1 != 0);
    *(undefined4 **)(param_2 + 4) = puVar4;
    return;
  }
  *(undefined4 **)(param_2 + 4) = in_EAX;
  return;
}


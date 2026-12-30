// FUN_00501910 at 00501910

int * __thiscall FUN_00501910(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 in_stack_00000014;
  int *in_stack_00000018;
  
  piVar4 = (int *)0x0;
  iVar2 = FUN_00501b80(param_1 + 8,&param_2);
  piVar1 = in_stack_00000018;
  if ((iVar2 == *(int *)(param_1 + 0xc)) &&
     (iVar2 = FUN_004fb060(in_stack_00000014,in_stack_00000018,&stack0x00000018), iVar2 != 0)) {
    puVar3 = (undefined4 *)FUN_00501a10();
    piVar4 = in_stack_00000018;
    *puVar3 = in_stack_00000018;
    (**(code **)(*in_stack_00000018 + 0x10))(piVar1);
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (param_2 != 0) {
    FUN_0059ade0();
  }
  return piVar4;
}


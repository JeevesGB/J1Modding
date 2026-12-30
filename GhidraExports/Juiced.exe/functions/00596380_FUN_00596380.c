// FUN_00596380 at 00596380

uint __thiscall FUN_00596380(int param_1,int param_2)

{
  int *piVar1;
  int in_EAX;
  uint uVar2;
  
  piVar1 = *(int **)(param_2 + 0x10 + (in_EAX + param_1 * 8) * 4);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x24))(piVar1);
    if (-1 < (int)uVar2) {
      return (uint)(&stack0x00000000 == (undefined1 *)0xfffffffd);
    }
  }
  return uVar2 & 0xffffff00;
}


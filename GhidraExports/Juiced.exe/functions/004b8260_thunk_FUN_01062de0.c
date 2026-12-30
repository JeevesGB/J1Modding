// thunk_FUN_01062de0 at 004b8260

void thunk_FUN_01062de0(void)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  
  *(short *)(in_EAX + 0x4e) = *(short *)(in_EAX + 0x4e) + 1;
  iVar2 = DAT_00727c20;
  piVar1 = (int *)(*(int *)(DAT_00727c20 + 8) + 0x2cc);
  *piVar1 = *piVar1 + 1;
  piVar1 = (int *)(*(int *)(iVar2 + 0xc) + 0x2cc);
  *piVar1 = *piVar1 + 1;
  piVar1 = (int *)(*(int *)(iVar2 + 0x10) + 0x2cc);
  *piVar1 = *piVar1 + 1;
  piVar1 = (int *)(*(int *)(iVar2 + 0x14) + 0x2cc);
  *piVar1 = *piVar1 + 1;
  piVar1 = (int *)(*(int *)(iVar2 + 0x18) + 0x2cc);
  *piVar1 = *piVar1 + 1;
  piVar1 = (int *)(*(int *)(iVar2 + 0x1c) + 0x2cc);
  *piVar1 = *piVar1 + 1;
  piVar1 = (int *)(*(int *)(iVar2 + 0x20) + 0x2cc);
  *piVar1 = *piVar1 + 1;
  piVar1 = (int *)(*(int *)(iVar2 + 0x24) + 0x2cc);
  *piVar1 = *piVar1 + 1;
  piVar1 = (int *)(*(int *)(iVar2 + 0x28) + 0x2cc);
  *piVar1 = *piVar1 + 1;
  return;
}


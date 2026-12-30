// FUN_00f51f8c at 00f51f8c

int __thiscall FUN_00f51f8c(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = FUN_00f5268c(param_2);
  if (cVar1 != '\0') {
    cVar1 = FUN_00f5252c(param_1 + 0x10,0x10000);
    if (cVar1 != '\0') {
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0x1c);
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x10);
      goto LAB_00f5202d;
    }
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 8) + 1;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0x22;
  uVar2 = (*(code *)0x199d44e9)();
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 4);
LAB_00f5202d:
  return param_1 + 0x10;
}


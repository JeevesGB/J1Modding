// FUN_01068fc0 at 01068fc0

void __fastcall FUN_01068fc0(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if ((*(int *)(param_2 + 0x38) != 0) && (iVar1 = *(int *)(param_2 + 0x48), iVar1 != 0)) {
    if (*(undefined2 **)(iVar1 + 0x10c) != *(undefined2 **)(iVar1 + 0x110)) {
      **(undefined2 **)(iVar1 + 0x10c) = 0;
      *(undefined4 *)(iVar1 + 0x110) = *(undefined4 *)(iVar1 + 0x10c);
    }
    iVar1 = *(int *)(param_2 + 0x4c);
    if (*(undefined2 **)(iVar1 + 0x10c) != *(undefined2 **)(iVar1 + 0x110)) {
      **(undefined2 **)(iVar1 + 0x10c) = 0;
      *(undefined4 *)(iVar1 + 0x110) = *(undefined4 *)(iVar1 + 0x10c);
    }
    iVar1 = *(int *)(param_2 + 0x50);
    if (*(undefined2 **)(iVar1 + 0x10c) != *(undefined2 **)(iVar1 + 0x110)) {
      **(undefined2 **)(iVar1 + 0x10c) = 0;
      *(undefined4 *)(iVar1 + 0x110) = *(undefined4 *)(iVar1 + 0x10c);
    }
  }
  return;
}


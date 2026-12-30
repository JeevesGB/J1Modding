// FUN_00499f90 at 00499f90

undefined4 __fastcall FUN_00499f90(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int iVar4;
  
  uVar1 = *(undefined4 *)(param_1 + 0xd8);
  *(undefined4 *)(param_1 + 0x100) = 0;
  uVar2 = *(undefined4 *)(param_1 + 0xec);
  iVar4 = FUN_0049a600(-(uint)((*(int *)(param_1 + 0xf4) - *(uint *)(param_1 + 0xf0) & 0xfffffffe)
                              != 0) & *(uint *)(param_1 + 0xf0),*(undefined4 *)(param_1 + 0x10),
                       param_1 + 0x18,0);
  if (*(char *)(param_1 + 0x98) != '\0') {
    thunk_FUN_0105c270();
  }
  if (*(char *)(param_1 + 0x58) != '\0') {
    thunk_FUN_01057c00();
  }
  *(undefined4 *)(iVar4 + 0x20) = uVar1;
  *(undefined4 *)(iVar4 + 0x1c) = uVar2;
  *(undefined1 *)(iVar4 + 0x2b) = *(undefined1 *)(param_1 + 0x14);
  uVar3 = FUN_005c9ea0();
  *(undefined1 *)(iVar4 + 0x26) = uVar3;
  uVar3 = FUN_005c9ea0();
  *(undefined1 *)(iVar4 + 0x27) = uVar3;
  uVar3 = FUN_005c9ea0();
  *(undefined1 *)(iVar4 + 0x28) = uVar3;
  uVar3 = FUN_005c9ea0();
  *(undefined1 *)(iVar4 + 0x29) = uVar3;
  return 1;
}


// FUN_005c25c0 at 005c25c0

void __fastcall FUN_005c25c0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  puVar2 = (undefined4 *)FUN_00407d80();
  *(undefined4 *)(iVar1 + 0x1c) = *puVar2;
  *(undefined4 *)(iVar1 + 0x20) = puVar2[1];
  *(undefined4 *)(iVar1 + 0x24) = puVar2[2];
  *(undefined4 *)(iVar1 + 0x28) = puVar2[3];
  return;
}


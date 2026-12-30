// FUN_00550d6d at 00550d6d

void __thiscall FUN_00550d6d(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  int in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 *in_stack_0000002c;
  
  puVar4 = in_stack_0000002c;
  piVar5 = (int *)*param_1;
  if (piVar5 != param_1) {
    do {
      iVar1 = piVar5[2];
      uStack00000008 = puVar4[4];
      uStack00000004 = puVar4[1];
      uStack0000000c = *puVar4;
      uVar2 = puVar4[3];
      uVar3 = puVar4[2];
      if ((*(byte *)(iVar1 + 0x90) & 1) == 0) {
        if ((*(int *)(iVar1 + 0x8c) == 0) && ((*(uint *)(iVar1 + 0xbc) & uVar3) == uVar2)) {
          (**(code **)(*(int *)(iVar1 + -4) + 8))(uStack00000004,uStack00000008);
        }
        in_stack_00000014 = uStack0000000c;
        in_stack_00000018 = uStack00000004;
        in_stack_0000001c = uVar3;
        in_stack_00000020 = uVar2;
        in_stack_00000024 = uStack00000008;
        FUN_00550d60(&stack0x00000014);
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)*(int *)(in_stack_00000010 + 0x84));
  }
  return;
}


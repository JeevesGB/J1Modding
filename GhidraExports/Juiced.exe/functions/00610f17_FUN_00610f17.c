// FUN_00610f17 at 00610f17

int __thiscall
FUN_00610f17(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,int param_4,
            undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int extraout_EDX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  *param_1 = param_2;
  puVar4 = param_3;
  puVar5 = param_1;
  for (iVar3 = 5; puVar5 = puVar5 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
  }
  piVar1 = param_1 + 0xd;
  piVar2 = param_1 + 0xb;
  param_1[7] = param_5;
  param_1[8] = param_6;
  param_1[6] = param_4;
  param_1[9] = 0;
  *piVar2 = 0;
  *piVar1 = 0;
  FUN_00610e1b(param_2,param_3,param_4,1,piVar2,piVar1);
  *(uint *)(extraout_EDX + 0x28) = (uint)*(ushort *)(param_4 + 8) * *piVar2;
  *(uint *)(extraout_EDX + 0x30) = (uint)*(ushort *)(param_4 + 8) * *piVar1;
  *(undefined4 *)(extraout_EDX + 0x38) = 0;
  *(undefined4 *)(extraout_EDX + 0x3c) = 0;
  *(undefined4 *)(extraout_EDX + 0x40) = 0;
  return extraout_EDX;
}


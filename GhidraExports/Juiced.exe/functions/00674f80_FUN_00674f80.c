// FUN_00674f80 at 00674f80

void __fastcall FUN_00674f80(int *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  char *pcVar5;
  undefined4 in_EAX;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  int local_8;
  
  FUN_00674b10(in_EAX);
  iVar7 = param_1[0xf] * 3 + 8;
  piVar2 = (int *)param_1[6];
  puVar8 = (undefined1 *)*piVar2;
  *puVar8 = (char)((uint)iVar7 >> 8);
  *piVar2 = (int)(puVar8 + 1);
  piVar1 = piVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (iVar6 = (*(code *)piVar2[3])(param_1), iVar6 == 0)) {
    puVar3 = (undefined4 *)*param_1;
    puVar3[5] = 0x18;
    (*(code *)*puVar3)(param_1);
  }
  piVar2 = (int *)param_1[6];
  puVar8 = (undefined1 *)*piVar2;
  *puVar8 = (char)iVar7;
  *piVar2 = (int)(puVar8 + 1);
  piVar1 = piVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (iVar7 = (*(code *)piVar2[3])(param_1), iVar7 == 0)) {
    puVar3 = (undefined4 *)*param_1;
    puVar3[5] = 0x18;
    (*(code *)*puVar3)(param_1);
  }
  if ((0xffff < param_1[8]) || (0xffff < param_1[7])) {
    puVar3 = (undefined4 *)*param_1;
    puVar3[5] = 0x29;
    puVar3[6] = 0xffff;
    (*(code *)*puVar3)(param_1);
  }
  puVar3 = (undefined4 *)param_1[6];
  puVar8 = (undefined1 *)*puVar3;
  *puVar8 = (char)param_1[0xe];
  *puVar3 = puVar8 + 1;
  piVar1 = puVar3 + 1;
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (iVar7 = (*(code *)puVar3[3])(param_1), iVar7 == 0)) {
    puVar3 = (undefined4 *)*param_1;
    puVar3[5] = 0x18;
    (*(code *)*puVar3)(param_1);
  }
  piVar2 = (int *)param_1[6];
  iVar7 = param_1[8];
  puVar8 = (undefined1 *)*piVar2;
  *puVar8 = (char)((uint)iVar7 >> 8);
  *piVar2 = (int)(puVar8 + 1);
  piVar1 = piVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (iVar6 = (*(code *)piVar2[3])(param_1), iVar6 == 0)) {
    puVar3 = (undefined4 *)*param_1;
    puVar3[5] = 0x18;
    (*(code *)*puVar3)(param_1);
  }
  piVar2 = (int *)param_1[6];
  puVar8 = (undefined1 *)*piVar2;
  *puVar8 = (char)iVar7;
  *piVar2 = (int)(puVar8 + 1);
  piVar1 = piVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (iVar7 = (*(code *)piVar2[3])(param_1), iVar7 == 0)) {
    puVar3 = (undefined4 *)*param_1;
    puVar3[5] = 0x18;
    (*(code *)*puVar3)(param_1);
  }
  piVar2 = (int *)param_1[6];
  iVar7 = param_1[7];
  puVar8 = (undefined1 *)*piVar2;
  *puVar8 = (char)((uint)iVar7 >> 8);
  *piVar2 = (int)(puVar8 + 1);
  piVar1 = piVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (iVar6 = (*(code *)piVar2[3])(param_1), iVar6 == 0)) {
    puVar3 = (undefined4 *)*param_1;
    puVar3[5] = 0x18;
    (*(code *)*puVar3)(param_1);
  }
  piVar2 = (int *)param_1[6];
  puVar8 = (undefined1 *)*piVar2;
  *puVar8 = (char)iVar7;
  *piVar2 = (int)(puVar8 + 1);
  piVar1 = piVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (iVar7 = (*(code *)piVar2[3])(param_1), iVar7 == 0)) {
    puVar3 = (undefined4 *)*param_1;
    puVar3[5] = 0x18;
    (*(code *)*puVar3)(param_1);
  }
  puVar3 = (undefined4 *)param_1[6];
  puVar8 = (undefined1 *)*puVar3;
  *puVar8 = (char)param_1[0xf];
  *puVar3 = puVar8 + 1;
  piVar1 = puVar3 + 1;
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (iVar7 = (*(code *)puVar3[3])(param_1), iVar7 == 0)) {
    puVar3 = (undefined4 *)*param_1;
    puVar3[5] = 0x18;
    (*(code *)*puVar3)(param_1);
  }
  puVar8 = (undefined1 *)param_1[0x11];
  local_8 = 0;
  if (0 < param_1[0xf]) {
    do {
      puVar3 = (undefined4 *)param_1[6];
      puVar4 = (undefined1 *)*puVar3;
      *puVar4 = *puVar8;
      *puVar3 = puVar4 + 1;
      piVar1 = puVar3 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (iVar7 = (*(code *)puVar3[3])(param_1), iVar7 == 0)) {
        puVar3 = (undefined4 *)*param_1;
        puVar3[5] = 0x18;
        (*(code *)*puVar3)(param_1);
      }
      piVar2 = (int *)param_1[6];
      pcVar5 = (char *)*piVar2;
      *pcVar5 = puVar8[8] * '\x10' + puVar8[0xc];
      *piVar2 = (int)(pcVar5 + 1);
      piVar1 = piVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (iVar7 = (*(code *)piVar2[3])(param_1), iVar7 == 0)) {
        puVar3 = (undefined4 *)*param_1;
        puVar3[5] = 0x18;
        (*(code *)*puVar3)(param_1);
      }
      puVar3 = (undefined4 *)param_1[6];
      puVar4 = (undefined1 *)*puVar3;
      *puVar4 = puVar8[0x10];
      *puVar3 = puVar4 + 1;
      piVar1 = puVar3 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (iVar7 = (*(code *)puVar3[3])(param_1), iVar7 == 0)) {
        puVar3 = (undefined4 *)*param_1;
        puVar3[5] = 0x18;
        (*(code *)*puVar3)(param_1);
      }
      local_8 = local_8 + 1;
      puVar8 = puVar8 + 0x54;
    } while (local_8 < param_1[0xf]);
  }
  return;
}


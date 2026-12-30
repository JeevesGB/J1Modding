// FUN_00583f20 at 00583f20

undefined4 * FUN_00583f20(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  
  puVar5 = _calloc(0x5e34,1);
  *puVar5 = param_1;
  param_1 = (int *)*param_1;
  puVar5[10] = puVar5 + 0x1d;
  piVar6 = (int *)(**(code **)(*param_1 + 0x20))(*param_1);
  puVar5[1] = piVar6;
  puVar5[2] = param_1[1] * 2;
  puVar5[3] = param_1[1];
  puVar5[4] = param_1[2];
  iVar8 = param_1[1];
  iVar7 = param_1[2];
  piVar1 = puVar5 + 8;
  puVar5[6] = 8;
  puVar5[5] = iVar8 / iVar7;
  (**(code **)(*piVar6 + 0x30))(piVar6,0x19,piVar1);
  puVar5[0x1b] = param_1 + 0xb;
  *piVar1 = *piVar1 * 2;
  puVar5[0x1c] = param_1[0x13];
  iVar3 = puVar5[3];
  iVar2 = iVar3 * 4;
  iVar8 = puVar5[10] + (-puVar5[10] & 3) + iVar2;
  puVar5[0xb] = iVar8 + iVar3 * -4;
  iVar8 = (-iVar8 & 3U) + iVar8 + iVar2;
  puVar5[0xc] = iVar8 + iVar3 * -4;
  iVar4 = puVar5[2];
  iVar7 = iVar4 * 4;
  iVar8 = (-iVar8 & 3U) + iVar8 + iVar7;
  puVar5[0xd] = iVar8 + iVar4 * -4;
  iVar8 = (-iVar8 & 3U) + iVar8 + iVar7;
  puVar5[7] = 1;
  puVar5[0xe] = iVar8 + iVar4 * -4;
  iVar7 = (-iVar8 & 3U) + iVar8 + iVar7;
  iVar8 = (-iVar7 & 3U) + 0x100 + iVar7;
  puVar5[0x10] = iVar8 + -0x100;
  iVar8 = (-iVar8 & 3U) + 0x100 + iVar8;
  puVar5[0x11] = iVar8 + -0x100;
  iVar8 = (-iVar8 & 3U) + 0x100 + iVar8;
  puVar5[0x12] = iVar8 + -0x100;
  iVar8 = (-iVar8 & 3U) + 0x100 + iVar8;
  puVar5[0xf] = iVar7 + iVar4 * -4;
  puVar5[0x13] = iVar8 + -0x100;
  iVar2 = (-iVar8 & 3U) + iVar8 + iVar2;
  puVar5[0x14] = iVar2 + iVar3 * -4;
  iVar3 = puVar5[6];
  iVar7 = iVar3 * 4;
  iVar8 = (-iVar2 & 3U) + iVar2 + iVar7;
  puVar5[0x15] = iVar8 + iVar3 * -4;
  iVar8 = (-iVar8 & 3U) + iVar8 + iVar7;
  puVar5[0x16] = iVar8 + iVar3 * -4;
  iVar8 = (-iVar8 & 3U) + iVar8 + iVar7;
  puVar5[0x17] = iVar8 + iVar3 * -4;
  iVar7 = (-iVar8 & 3U) + iVar8 + 4 + iVar7;
  puVar5[0x18] = iVar7 + iVar3 * -4 + -4;
  iVar8 = (-iVar7 & 3U) + iVar7 + puVar5[5] * 4;
  iVar7 = (-iVar8 & 3U) + iVar8 + iVar3 * 8;
  puVar5[10] = iVar7;
  puVar5[0x1a] = iVar8 + puVar5[5] * -4;
  puVar5[0x19] = iVar7 + iVar3 * -8;
  puVar5[9] = 0;
  return puVar5;
}


// FUN_005a3c90 at 005a3c90

uint * __fastcall FUN_005a3c90(undefined4 param_1,int *param_2,int param_3)

{
  uint uVar1;
  int in_EAX;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar6 = in_EAX + 0xb;
  uVar7 = uVar6 & 0xfffffffc;
  if ((uint)param_2[1] < uVar7) {
    return (uint *)0x0;
  }
  puVar2 = (uint *)*param_2;
  while( true ) {
    if (puVar2 == (uint *)0x0) {
      return (uint *)0x0;
    }
    uVar9 = puVar2[1] & 0x7fffffff;
    if ((((*puVar2 & 0x80000000) == 0) && (uVar7 <= uVar9)) &&
       (uVar4 = (((int)puVar2 + param_3 + 7 & ~(param_3 - 1U)) - (int)puVar2) - 8,
       uVar7 + uVar4 <= uVar9)) break;
    if ((int)puVar2[1] < 0) {
      puVar2 = (uint *)0x0;
    }
    else {
      puVar2 = (uint *)((int)puVar2 + uVar9);
    }
  }
  puVar3 = puVar2;
  if (uVar4 != 0) {
    uVar1 = puVar2[1];
    if (puVar2 == (uint *)*param_2) {
      for (; uVar4 < 8; uVar4 = uVar4 + param_3) {
      }
      *(uint *)*param_2 = *(uint *)*param_2 & 0x80000000;
      *(uint *)(*param_2 + 4) = *(uint *)(*param_2 + 4) & 0x80000000 | uVar4;
      *(byte *)(*param_2 + 3) = *(byte *)(*param_2 + 3) & 0x7f;
      *(byte *)(*param_2 + 7) = *(byte *)(*param_2 + 7) & 0x7f;
      puVar3 = (uint *)(*param_2 + uVar4);
      uVar9 = uVar9 - uVar4;
      uVar5 = *(uint *)(*param_2 + 4 + uVar4) & 0x80000000 | uVar9;
      puVar3[1] = uVar5;
      *puVar3 = uVar4 & 0x7fffffff;
      if ((int)uVar1 < 0) {
        puVar3[1] = uVar5 | 0x80000000;
      }
      else {
        puVar3[1] = uVar9 & 0x7fffffff;
      }
    }
    else {
      uVar5 = *puVar2 & 0x7fffffff;
      uVar8 = (*(uint *)((int)puVar2 + (4 - uVar5)) & 0x7fffffff) + uVar4;
      puVar3 = (uint *)((int)puVar2 + uVar4);
      *(uint *)((int)puVar2 + (4 - uVar5)) =
           *(uint *)((int)puVar2 + (4 - uVar5)) & 0x80000000 | uVar8;
      uVar9 = uVar9 - uVar4;
      uVar4 = puVar3[1] & 0x80000000 | uVar9;
      puVar3[1] = uVar4;
      *puVar3 = uVar8 & 0x7fffffff;
      if ((int)uVar1 < 0) {
        uVar4 = uVar4 | 0x80000000;
      }
      else {
        uVar4 = uVar9 & 0x7fffffff;
      }
      puVar3[1] = uVar4;
    }
    if (-1 < (int)uVar1) {
      if ((int)puVar3[1] < 0) {
        puVar2 = (uint *)0x0;
      }
      else {
        puVar2 = (uint *)((puVar3[1] & 0x7fffffff) + (int)puVar3);
      }
      *puVar2 = *puVar2 & 0x80000000 | uVar9;
    }
  }
  if (uVar9 <= uVar7 + 8) {
    *(byte *)((int)puVar3 + 3) = *(byte *)((int)puVar3 + 3) | 0x80;
    return puVar3 + 2;
  }
  uVar9 = uVar9 - uVar7;
  if (-1 < (int)puVar3[1]) {
    uVar4 = puVar3[1] & 0x7fffffff;
    *(uint *)(uVar4 + (int)puVar3) = *(uint *)(uVar4 + (int)puVar3) & 0x80000000 | uVar9;
  }
  uVar4 = *(uint *)((int)puVar3 + uVar7 + 4) & 0x80000000 | uVar9;
  *(uint *)((int)puVar3 + uVar7 + 4) = uVar4;
  *(uint *)((int)puVar3 + uVar7) = uVar6 & 0x7ffffffc;
  if ((*(byte *)((int)puVar3 + 7) & 0x80) == 0) {
    uVar4 = uVar9 & 0x7fffffff;
  }
  else {
    uVar4 = uVar4 | 0x80000000;
  }
  *(uint *)((int)puVar3 + uVar7 + 4) = uVar4;
  *(byte *)((int)puVar3 + 3) = *(byte *)((int)puVar3 + 3) | 0x80;
  puVar3[1] = uVar6 & 0x7ffffffc;
  return puVar3 + 2;
}


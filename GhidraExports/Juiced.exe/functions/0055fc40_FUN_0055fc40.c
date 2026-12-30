// FUN_0055fc40 at 0055fc40

uint __fastcall FUN_0055fc40(int *param_1)

{
  int *piVar1;
  uint *puVar2;
  uint *_Src;
  int *piVar3;
  uint *_Dst;
  void *pvVar4;
  uint *puVar5;
  int iVar6;
  int **ppiVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *local_44;
  int *local_40;
  undefined4 local_3c [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar1 = param_1 + 9;
  iVar6 = param_1[10] - param_1[9] >> 0x1f;
  uVar8 = 0;
  if ((param_1[10] - param_1[9]) / 0x3c + iVar6 != iVar6) {
    piVar3 = (int *)*piVar1;
    do {
      if (*piVar3 == 0) break;
      piVar3 = piVar3 + 0xf;
      local_44 = piVar3;
      uVar8 = uVar8 + 1;
    } while (uVar8 < (uint)((param_1[10] - *piVar1) / 0x3c));
  }
  local_4 = 0;
  local_8 = 0;
  local_c = 0;
  local_10 = 0;
  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_3c[4] = 0;
  local_3c[3] = 0;
  local_3c[2] = 0;
  local_3c[0] = 0;
  local_40 = param_1;
  if (uVar8 == (param_1[10] - *piVar1) / 0x3c) {
    local_3c[1] = 0xffffffff;
    local_3c[5] = 0xffffffff;
    puVar10 = (undefined4 *)param_1[10];
    if (puVar10 == (undefined4 *)param_1[0xc]) {
      FUN_005606c0(piVar1,puVar10,local_3c,1,1);
    }
    else {
      if (puVar10 != (undefined4 *)0x0) {
        puVar9 = local_3c;
        for (iVar6 = 0xf; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar10 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
        }
      }
      param_1[10] = param_1[10] + 0x3c;
    }
  }
  else {
    local_3c[1] = 0xffffffff;
    local_3c[5] = 0xffffffff;
    puVar10 = local_3c;
    puVar9 = (undefined4 *)(*piVar1 + uVar8 * 0x3c);
    for (iVar6 = 0xf; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar9 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar9 = puVar9 + 1;
    }
  }
  (**(code **)(*param_1 + 8))(uVar8);
  puVar2 = (uint *)param_1[5];
  if (puVar2 == (uint *)param_1[7]) {
    local_44 = (int *)0x1;
    iVar6 = (int)puVar2 - param_1[4] >> 2;
    ppiVar7 = &local_44;
    if (iVar6 != 0) {
      ppiVar7 = (int **)&stack0xffffffb8;
    }
    local_44 = (int *)((int)*ppiVar7 + iVar6);
    if (local_44 == (int *)0x0) {
      _Dst = (uint *)0x0;
    }
    else {
      _Dst = (uint *)FUN_004eea60((int)local_44 * 4);
    }
    _Src = (uint *)param_1[4];
    puVar5 = _Dst;
    if (puVar2 != _Src) {
      pvVar4 = _memmove(_Dst,_Src,(int)puVar2 - (int)_Src);
      puVar5 = (uint *)((int)pvVar4 + ((int)puVar2 - (int)_Src));
    }
    *puVar5 = uVar8;
    if (param_1[4] != 0) {
      FUN_0059ade0();
    }
    param_1[5] = (int)(puVar5 + 1);
    param_1[4] = (int)_Dst;
    param_1[7] = (int)(_Dst + (int)local_44);
    return uVar8;
  }
  if (puVar2 != (uint *)0x0) {
    *puVar2 = uVar8;
  }
  param_1[5] = param_1[5] + 4;
  return uVar8;
}


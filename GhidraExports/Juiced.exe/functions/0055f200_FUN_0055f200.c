// FUN_0055f200 at 0055f200

uint __fastcall FUN_0055f200(int *param_1)

{
  int *piVar1;
  uint *puVar2;
  uint *_Src;
  uint *_Dst;
  void *pvVar3;
  uint *puVar4;
  int iVar5;
  int **ppiVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *local_2c [2];
  undefined4 local_24 [9];
  
  piVar1 = param_1 + 0x4c;
  iVar5 = param_1[0x4d] - param_1[0x4c] >> 0x1f;
  uVar7 = 0;
  local_2c[0] = param_1;
  if ((param_1[0x4d] - param_1[0x4c]) / 0x24 + iVar5 != iVar5) {
    piVar9 = (int *)*piVar1;
    do {
      if (*piVar9 == 0) break;
      uVar7 = uVar7 + 1;
      piVar9 = piVar9 + 9;
    } while (uVar7 < (uint)((param_1[0x4d] - *piVar1) / 0x24));
  }
  if (uVar7 == (param_1[0x4d] - *piVar1) / 0x24) {
    puVar10 = (undefined4 *)param_1[0x4d];
    local_24[0] = 0;
    if (puVar10 == (undefined4 *)param_1[0x4f]) {
      FUN_00531410(piVar1,puVar10,local_24,1,1);
    }
    else {
      if (puVar10 != (undefined4 *)0x0) {
        puVar8 = local_24;
        for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar10 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar10 = puVar10 + 1;
        }
      }
      param_1[0x4d] = param_1[0x4d] + 0x24;
    }
  }
  (**(code **)(*param_1 + 0x2c))(uVar7);
  puVar2 = (uint *)param_1[6];
  if (puVar2 == (uint *)param_1[8]) {
    local_2c[0] = (int *)((int)puVar2 - param_1[5] >> 2);
    ppiVar6 = (int **)&stack0xffffffd0;
    if (local_2c[0] != (int *)0x0) {
      ppiVar6 = local_2c;
    }
    iVar5 = (int)*ppiVar6 + (int)local_2c[0];
    if (iVar5 == 0) {
      _Dst = (uint *)0x0;
    }
    else {
      _Dst = (uint *)FUN_004eea60(iVar5 * 4);
    }
    _Src = (uint *)param_1[5];
    puVar4 = _Dst;
    if (puVar2 != _Src) {
      pvVar3 = _memmove(_Dst,_Src,(int)puVar2 - (int)_Src);
      puVar4 = (uint *)((int)pvVar3 + ((int)puVar2 - (int)_Src));
    }
    *puVar4 = uVar7;
    if (param_1[5] != 0) {
      FUN_0059ade0();
    }
    param_1[6] = (int)(puVar4 + 1);
    param_1[5] = (int)_Dst;
    param_1[8] = (int)(_Dst + iVar5);
    return uVar7;
  }
  if (puVar2 != (uint *)0x0) {
    *puVar2 = uVar7;
  }
  param_1[6] = param_1[6] + 4;
  return uVar7;
}


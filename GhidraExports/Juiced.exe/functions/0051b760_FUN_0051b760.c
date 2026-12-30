// FUN_0051b760 at 0051b760

uint __fastcall FUN_0051b760(undefined4 param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  uint local_c0c;
  undefined4 local_c08;
  undefined1 local_c04;
  undefined1 local_c03;
  undefined1 local_c02;
  undefined1 local_c01;
  uint local_bfc [767];
  
  iVar5 = 2;
  bVar9 = true;
  local_c08._0_2_ = 0xff;
  local_c08._2_2_ = 0;
  local_c04 = 0x11;
  local_c03 = 0;
  local_c02 = 0;
  local_c01 = 0;
  piVar7 = param_2;
  piVar8 = &local_c08;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    bVar9 = *piVar7 == *piVar8;
    piVar7 = piVar7 + 1;
    piVar8 = piVar8 + 1;
  } while (bVar9);
  local_c0c = 0;
  uVar4 = 0;
  if (!bVar9) {
    puVar6 = local_bfc;
    do {
      bVar1 = *(byte *)((int)param_2 + 6);
      puVar6[-1] = (uint)bVar1;
      *puVar6 = (uint)*(byte *)(param_2 + 1);
      bVar2 = *(byte *)((int)param_2 + 7);
      puVar6[1] = (uint)bVar2;
      if (bVar1 == 0) {
        local_c0c = local_c0c | 2;
      }
      else {
        cVar3 = *(char *)((int)param_2 + 6);
        if (cVar3 == '\x03') {
          local_c0c = local_c0c | 0x10;
        }
        else if (cVar3 == '\n') {
          local_c0c = local_c0c | (-(uint)(bVar2 != 0) & 0x40) + 0x40;
        }
        else if (cVar3 == '\x05') {
          local_c0c = local_c0c | (-(uint)(bVar2 != 0) & 0x100) + 0x100;
        }
        else if ((cVar3 == '\x02') || (cVar3 == '\x01')) {
          local_c0c = local_c0c | 0x100c;
        }
      }
      param_2 = param_2 + 2;
      puVar6 = puVar6 + 3;
      iVar5 = 2;
      bVar9 = true;
      piVar7 = param_2;
      piVar8 = &local_c08;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar9 = *piVar7 == *piVar8;
        piVar7 = piVar7 + 1;
        piVar8 = piVar8 + 1;
      } while (bVar9);
      uVar4 = local_c0c;
    } while (!bVar9);
  }
  return uVar4;
}


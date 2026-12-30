// FUN_005ae960 at 005ae960

/* WARNING: Removing unreachable block (ram,0x005aea45) */

void FUN_005ae960(void)

{
  undefined4 *puVar1;
  undefined4 *_Src;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *_Dst;
  void *pvVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int unaff_EDI;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  piVar7 = *(int **)(unaff_EDI + 0x11c);
  if (piVar7 != *(int **)(unaff_EDI + 0x120)) {
    do {
      piVar3 = *(int **)(unaff_EDI + 300);
      iVar8 = *piVar7;
      bVar2 = false;
      if (piVar3 == *(int **)(unaff_EDI + 0x130)) {
LAB_005ae9b8:
        if (iVar8 != 0) {
          if (*(int *)(iVar8 + 0x48) != 0) {
            thunk_FUN_00419ca3();
            *(undefined4 *)(iVar8 + 0x48) = 0;
          }
          if (*(int *)(iVar8 + 0x4c) != 0) {
            thunk_FUN_00419ca3();
            *(undefined4 *)(iVar8 + 0x4c) = 0;
          }
          if (*(undefined2 **)(iVar8 + 4) != *(undefined2 **)(iVar8 + 8)) {
            **(undefined2 **)(iVar8 + 4) = 0;
            *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar8 + 4);
          }
          if (*(int *)(iVar8 + 0x14) != 0) {
            FUN_0059ade0();
          }
          if (*(int *)(iVar8 + 4) != 0) {
            FUN_0059ade0();
          }
          FUN_0059ade0();
        }
      }
      else {
        do {
          if ((iVar8 == *piVar3) && (!bVar2)) {
            bVar2 = true;
          }
          piVar3 = piVar3 + 1;
        } while (piVar3 != *(int **)(unaff_EDI + 0x130));
        if (!bVar2) goto LAB_005ae9b8;
      }
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(unaff_EDI + 0x120));
  }
  *(undefined4 *)(unaff_EDI + 0x120) = *(undefined4 *)(unaff_EDI + 0x11c);
  puVar4 = *(undefined4 **)(unaff_EDI + 300);
  if (puVar4 != *(undefined4 **)(unaff_EDI + 0x130)) {
    do {
      puVar1 = *(undefined4 **)(unaff_EDI + 0x120);
      local_4 = *puVar4;
      if (puVar1 == *(undefined4 **)(unaff_EDI + 0x128)) {
        local_c = 1;
        local_8 = (int)puVar1 - *(int *)(unaff_EDI + 0x11c) >> 2;
        piVar7 = &local_c;
        if (local_8 != 0) {
          piVar7 = &local_8;
        }
        iVar8 = *piVar7 + local_8;
        if (iVar8 == 0) {
          _Dst = (undefined4 *)0x0;
        }
        else {
          _Dst = (undefined4 *)FUN_004eea60(iVar8 * 4);
        }
        _Src = *(undefined4 **)(unaff_EDI + 0x11c);
        puVar6 = _Dst;
        if (puVar1 != _Src) {
          pvVar5 = _memmove(_Dst,_Src,(int)puVar1 - (int)_Src);
          puVar6 = (undefined4 *)((int)pvVar5 + ((int)puVar1 - (int)_Src));
        }
        *puVar6 = local_4;
        if (*(int *)(unaff_EDI + 0x11c) != 0) {
          FUN_0059ade0();
        }
        *(undefined4 **)(unaff_EDI + 0x128) = _Dst + iVar8;
        *(undefined4 **)(unaff_EDI + 0x11c) = _Dst;
        *(undefined4 **)(unaff_EDI + 0x120) = puVar6 + 1;
      }
      else {
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = local_4;
        }
        *(int *)(unaff_EDI + 0x120) = *(int *)(unaff_EDI + 0x120) + 4;
      }
      puVar4 = puVar4 + 1;
    } while (puVar4 != *(undefined4 **)(unaff_EDI + 0x130));
  }
  *(undefined4 *)(unaff_EDI + 0x17c) = 0;
  *(undefined4 *)(unaff_EDI + 0x180) = 0x3f800000;
  return;
}


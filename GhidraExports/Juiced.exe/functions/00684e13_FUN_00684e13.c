// FUN_00684e13 at 00684e13

undefined4 __thiscall
FUN_00684e13(int param_1,uint param_2,int param_3,uint param_4,uint param_5,int *param_6)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  
  uVar3 = 0;
  bVar2 = false;
  if (param_6 != (int *)0x0) {
    do {
      if (*(int *)(param_1 + 0x150) == *(int *)(param_5 + uVar3 * 4)) {
        bVar2 = true;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_6);
  }
  if ((*(uint *)(param_1 + 0x14c) <= param_2) || (bVar2)) {
    *(undefined4 *)(param_1 + 0x13c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x140) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x144) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x148) = 0xffffffff;
    puVar4 = (undefined4 *)FUN_004eea60();
    if (puVar4 == (undefined4 *)0x0) {
LAB_00685045:
      uVar8 = 0x8007000e;
      goto LAB_00685033;
    }
    puVar9 = puVar4;
    for (uVar3 = *(uint *)(param_1 + 0x2c) & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar9 = 0xffffffff;
      puVar9 = puVar9 + 1;
    }
    uVar3 = 0;
    for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
      *(undefined1 *)puVar9 = 0xff;
      puVar9 = (undefined4 *)((int)puVar9 + 1);
    }
    if (*(int *)(param_1 + 8) != 0) {
      do {
        iVar6 = *(int *)(*(int *)(param_1 + 0x14) + uVar3 * 4);
        if (((*(int *)(param_1 + 0x88) == *(int *)(iVar6 + 4)) && (*(int *)(iVar6 + 8) == -1)) &&
           (*(uint *)(iVar6 + 0xc) < *(uint *)(param_1 + 0x2c))) {
          if ((*(uint *)(iVar6 + 0x48) < param_2) && (param_2 <= *(uint *)(iVar6 + 0x58))) {
            puVar4[*(uint *)(iVar6 + 0xc)] = 0;
          }
          uVar7 = *(uint *)(iVar6 + 0x48);
          if ((param_2 <= uVar7) && (uVar7 < (uint)puVar4[*(int *)(iVar6 + 0xc)])) {
            puVar4[*(int *)(iVar6 + 0xc)] = uVar7;
          }
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_1 + 8));
    }
    uVar3 = 0;
    *(undefined4 *)(param_1 + 0x150) = 0;
    *(undefined4 *)(param_1 + 0x14c) = 0;
    if (*(int *)(param_1 + 0x2c) != 0) {
      do {
        uVar7 = 0;
        if (param_6 == (int *)0x0) {
LAB_00684f15:
          if (*(uint *)(param_1 + 0x14c) < (uint)puVar4[uVar3]) {
            *(uint *)(param_1 + 0x150) = uVar3;
            *(undefined4 *)(param_1 + 0x14c) = puVar4[uVar3];
          }
        }
        else {
          do {
            if (uVar3 == *(uint *)(param_5 + uVar7 * 4)) break;
            uVar7 = uVar7 + 1;
          } while (uVar7 < param_6);
          if (param_6 <= uVar7) goto LAB_00684f15;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_1 + 0x2c));
    }
    if (*(uint *)(param_1 + 0x14c) <= param_2) {
      *(undefined4 *)(param_1 + 0x14c) = 0xffffffff;
      *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x2c);
    }
  }
  param_5 = 0;
  iVar6 = (-(uint)(param_4 != 1) & 0xfffffffd) + 3;
  if (param_4 != 0) {
    param_6 = (int *)(param_1 + 0x13c + iVar6 * 4);
    do {
      if (*param_6 != -1) {
        *(uint *)(*(int *)(*(int *)(param_1 + 0x14) + *param_6 * 4) + 0x50) = param_2;
      }
      iVar5 = FUN_0064b1ad(*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x150),iVar6,0)
      ;
      *param_6 = iVar5;
      if (iVar5 == -1) goto LAB_00685045;
      iVar5 = *(int *)(*(int *)(param_1 + 0x14) + iVar5 * 4);
      *(undefined4 *)(iVar5 + 0x3c) = 0;
      *(undefined4 *)(iVar5 + 0x30) = 0;
      *(uint *)(iVar5 + 0x48) = param_2;
      *(undefined4 *)(iVar5 + 0x50) = *(undefined4 *)(param_1 + 0x14c);
      *(uint *)(iVar5 + 0x54) = param_2;
      *(uint *)(iVar5 + 0x58) = param_2;
      *(undefined4 *)(iVar5 + 0x5c) = 1;
      iVar1 = *(int *)(*(int *)(param_1 + 0x18) + param_2 * 4);
      if (*(int *)(iVar1 + 0xc) != 0) {
        *(undefined4 *)(iVar5 + 0x18) =
             *(undefined4 *)
              (*(int *)(*(int *)(param_1 + 0x14) + **(int **)(iVar1 + 0x10) * 4) + 0x18);
        *(undefined4 *)(iVar5 + 0x14) =
             *(undefined4 *)
              (*(int *)(*(int *)(param_1 + 0x14) +
                       **(int **)(*(int *)(*(int *)(param_1 + 0x18) + param_2 * 4) + 0x10) * 4) +
              0x14);
      }
      if (param_3 != 0) {
        *(int *)(param_3 + param_5 * 4) = *param_6;
      }
      param_6 = param_6 + 1;
      iVar6 = iVar6 + 1;
      param_5 = param_5 + 1;
    } while (param_5 < param_4);
  }
  uVar8 = 0;
LAB_00685033:
  FUN_004eead0();
  return uVar8;
}


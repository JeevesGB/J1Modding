// FUN_0068aa82 at 0068aa82

int __fastcall FUN_0068aa82(int *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  iVar2 = param_1[0x40];
  if ((*(byte *)((int)param_1 + 0x6e) & 0x40) == 0) {
    if (*(int *)(iVar2 + 4) != 4) goto LAB_0068abbc;
  }
  else {
    uVar4 = 0;
    uVar1 = 0;
    if (*(int *)(iVar2 + 4) != 0) {
      piVar3 = *(int **)(iVar2 + 8);
      do {
        if (*(uint *)(*(int *)(param_1[5] + *piVar3 * 4) + 0x10) != uVar4) goto LAB_0068abbc;
        uVar1 = *(uint *)(iVar2 + 4);
        uVar4 = uVar4 + 1;
        piVar3 = piVar3 + 1;
      } while (uVar4 < uVar1);
    }
    if (uVar1 != 3) goto LAB_0068abbc;
  }
  iVar2 = *(int *)(param_1[5] + **(int **)(iVar2 + 8) * 4);
  if (*(int *)(iVar2 + 4) == param_1[0x20]) {
    iVar2 = (**(code **)(*param_1 + 0x88))(iVar2,&local_c,&local_8);
    if (iVar2 < 0) {
      FUN_0064fe96(param_1,0,0x1194,"internal error: unexpected input register type");
      return -0x7fffbffb;
    }
  }
  else {
    if (*(int *)(iVar2 + 4) != param_1[0x22]) {
LAB_0068abbc:
      iVar2 = FUN_00418ac0();
      return iVar2;
    }
    local_8 = 0;
    local_c = *(uint *)(iVar2 + 0xc);
  }
  uVar5 = local_8 | 0xfffffff8;
  uVar4 = local_8 & 0x18;
  uVar1 = local_c & 0x7ff;
  iVar2 = FUN_00689ecb(0x41);
  if ((((-1 < iVar2) &&
       (iVar2 = (**(code **)(*param_1 + 0x7c))
                          (*(undefined4 *)(param_1[5] + **(int **)(param_1[0x40] + 0x10) * 4),
                           &local_10), -1 < iVar2)) &&
      (iVar2 = (**(code **)(*param_1 + 100))((uVar5 << 0x14 | uVar4) << 8 | uVar1,0xf0000,local_10),
      -1 < iVar2)) &&
     ((iVar2 = (**(code **)(*param_1 + 0x60))(), -1 < iVar2 && (iVar2 = FUN_0068504c(), -1 < iVar2))
     )) {
    iVar2 = 0;
  }
  return iVar2;
}


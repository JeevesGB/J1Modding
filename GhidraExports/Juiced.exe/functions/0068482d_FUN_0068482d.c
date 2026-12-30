// FUN_0068482d at 0068482d

int __thiscall FUN_0068482d(int *param_1,uint param_2,uint *param_3,undefined4 *param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  int *local_c;
  int *local_8;
  
  uVar2 = param_2;
  local_8 = param_1;
  if (param_1[0x22] == *(int *)(param_2 + 4)) {
    local_c = *(int **)(param_2 + 0xc);
    param_2 = 0;
    if (local_c < (int *)param_1[0xb]) {
      piVar1 = (int *)param_1[0x14];
      if ((piVar1 != (int *)0x0) && (piVar1 <= local_c)) {
        local_c = (int *)((int)local_c - (int)piVar1);
        param_2 = 3;
      }
      goto LAB_006848d1;
    }
    pcVar7 = "maximum temp register index exceeded";
LAB_00684866:
    uVar5 = 0x1199;
LAB_006849fb:
    FUN_0064fe96(param_1,*(undefined4 *)(param_1[0x40] + 0x3c),uVar5,pcVar7);
    return -0x7789f4a7;
  }
  uVar4 = *(uint *)(*(int *)(param_1[4] + *(int *)(param_2 + 4) * 4) + 4);
  if (((uVar4 & 0x10) == 0) || ((uVar4 & 4) == 0)) {
    local_c = param_1;
    if (((uVar4 & 0x10) != 0) && ((uVar4 & 0x200) == 0)) {
      iVar3 = (**(code **)(*param_1 + 0x88))(param_2,&local_c,&param_2);
      if (iVar3 < 0) {
        return iVar3;
      }
      goto LAB_006848d1;
    }
    if (((uVar4 & 0x200) != 0) && ((uVar4 & 0x42080) == 0)) {
      local_c = *(int **)(param_2 + 0xc);
      if ((int *)param_1[0xe] <= local_c) {
        pcVar7 = 
        "maximum constant register index exceeded - Try reducing number of constants referenced";
        uVar5 = 0x119b;
        goto LAB_006849fb;
      }
      if (local_c < (int *)0x800) {
        param_2 = 2;
      }
      else if (local_c < (int *)0x1000) {
        param_2 = 0xb;
      }
      else {
        param_2 = 0xd - (local_c < (int *)0x1800);
      }
      local_c = (int *)((uint)local_c & 0x7ff);
      goto LAB_006848d1;
    }
    if ((uVar4 & 0x200) != 0) {
      if (-1 < (char)uVar4) {
        if ((uVar4 & 0x2000) != 0) {
          local_c = *(int **)(param_2 + 0xc);
          param_2 = 0xe;
          if ((int *)param_1[0x18] <= local_c) {
            pcVar7 = "maximum bool register index exceeded";
            uVar5 = 0x1194;
            goto LAB_006849fb;
          }
          goto LAB_006848d1;
        }
        goto LAB_00684984;
      }
LAB_00684988:
      local_c = *(int **)(param_2 + 0xc);
      param_2 = 10;
      if ((int *)param_1[0x13] <= local_c) {
        pcVar7 = "maximum sampler register index exceeded";
        goto LAB_00684866;
      }
      goto LAB_006848d1;
    }
LAB_00684984:
    if ((char)uVar4 < '\0') goto LAB_00684988;
    if ((uVar4 & 0x40000) != 0) {
      local_c = *(int **)(param_2 + 0xc);
      param_2 = 7;
      if ((int *)param_1[0x10] <= local_c) {
        pcVar7 = "maximum loop register index exceeded";
        goto LAB_00684866;
      }
      goto LAB_006848d1;
    }
    if (param_1[0x24] == *(int *)(param_2 + 4)) {
      local_c = *(int **)(param_2 + 0xc);
      param_2 = 0x13;
      if ((int *)param_1[0xd] <= local_c) {
        pcVar7 = "maximum predicate register index exceeded";
        uVar5 = 0x11c5;
        goto LAB_006849fb;
      }
      goto LAB_006848d1;
    }
    pcVar7 = "internal error: unexpected input register type";
    uVar6 = 0;
    uVar5 = 0;
LAB_00684b11:
    FUN_0064fe96(param_1,uVar5,uVar6,pcVar7);
    iVar3 = -0x7fffbffb;
  }
  else {
    param_2 = 0xf;
    local_c = (int *)0x0;
LAB_006848d1:
    local_8 = (int *)0x0;
    uVar4 = *(uint *)(uVar2 + 0x3c) & 0x1f0000;
    if (uVar4 == 0x100000) {
      local_8 = (int *)0xb000000;
    }
    else if (uVar4 == 0x180000) {
      local_8 = (int *)0xc000000;
    }
    else if (uVar4 == 0x80000) {
      local_8 = (int *)&DAT_01000000;
    }
    else if (uVar4 == 0x20000) {
      local_8 = (int *)0x2000000;
    }
    else if (uVar4 == 0xa0000) {
      local_8 = (int *)0x3000000;
    }
    else if (uVar4 == 0x60000) {
      local_8 = (int *)0x4000000;
    }
    else if (uVar4 == 0xe0000) {
      local_8 = (int *)0x5000000;
    }
    else if (uVar4 == 0x10000) {
      local_8 = (int *)0x6000000;
    }
    else if (uVar4 == 0x40000) {
      local_8 = (int *)0x7000000;
    }
    else if (uVar4 == 0xc0000) {
      local_8 = (int *)0x8000000;
    }
    if (param_3 != (uint *)0x0) {
      *param_3 = ((param_2 | 0xfffffff8) << 0x14 | param_2 & 0x18) << 8 | (uint)local_c & 0x7ff |
                 (uint)local_8;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *(undefined4 *)(uVar2 + 8);
    }
    if (*(int *)(uVar2 + 8) != -1) {
      if (param_1[0x55] == 0) {
        pcVar7 = "target does not support relative addressing";
        uVar6 = 0x119f;
        uVar5 = *(undefined4 *)(param_1[0x40] + 0x3c);
        goto LAB_00684b11;
      }
      *(byte *)((int)param_3 + 1) = *(byte *)((int)param_3 + 1) | 0x20;
    }
    iVar3 = 0;
  }
  return iVar3;
}


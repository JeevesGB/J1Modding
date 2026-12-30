// FUN_0068452f at 0068452f

int __thiscall
FUN_0068452f(int *param_1,int param_2,uint *param_3,undefined4 param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint local_c;
  uint local_8;
  
  local_c = 0;
  local_8 = 0;
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  iVar2 = *(int *)(param_2 + 4);
  if (param_1[0x22] == iVar2) {
    local_8 = *(uint *)(param_2 + 0xc);
    local_c = 0;
    if ((uint)param_1[0xb] <= local_8) {
      pcVar4 = "maximum temp register index exceeded";
      uVar3 = 0x1199;
LAB_0068460f:
      FUN_0064fe96(param_1,*(undefined4 *)(param_1[0x40] + 0x3c),uVar3,pcVar4);
      return -0x7789f4a7;
    }
    uVar1 = param_1[0x14];
    if ((uVar1 != 0) && (uVar1 <= local_8)) {
      local_8 = local_8 - uVar1;
      local_c = 3;
    }
  }
  else if (param_1[0x23] == iVar2) {
    local_8 = *(uint *)(param_2 + 0xc);
    local_c = 3;
    if (local_8 != 0) {
      pcVar4 = "maximum address register index exceeded";
      uVar3 = 0x119c;
      goto LAB_0068460f;
    }
  }
  else if (param_1[0x21] == iVar2) {
    iVar2 = (**(code **)(*param_1 + 0x84))(param_2,&local_8,&local_c,param_5);
    if (iVar2 < 0) {
      return -0x7fffbffb;
    }
  }
  else {
    if (param_1[0x24] != iVar2) {
      FUN_0064fe96(param_1,0,0,"internal error: unexpected output register type");
      return -0x7fffbffb;
    }
    local_8 = *(uint *)(param_2 + 0xc);
    local_c = 0x13;
    if ((uint)param_1[0xd] <= local_8) {
      pcVar4 = "maximum predicate register index exceeded";
      uVar3 = 0x11c5;
      goto LAB_0068460f;
    }
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = ((local_c | 0xfffffff8) << 0x14 | local_c & 0x18) << 8 | local_8 & 0x7ff;
  }
  iVar2 = (**(code **)(*param_1 + 0x7c))(param_2,param_4);
  if (-1 < iVar2) {
    iVar2 = 0;
  }
  return iVar2;
}


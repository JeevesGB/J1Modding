// FUN_00b897c0 at 00b897c0

undefined4 __thiscall FUN_00b897c0(undefined4 param_1,void *param_2,uint *param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int local_1c;
  undefined4 local_10;
  
  bVar1 = false;
  _memset(&DAT_00e8da28,0,0x400);
  iVar2 = FUN_00b8a710(FUN_00b89b50,param_1,&DAT_00e8da28,0x400,0);
  if (iVar2 == 0) {
    local_10 = 0;
    uVar3 = ((uint)DAT_00e8da29 + (uint)DAT_00e8da28 * 0x100) - 2 >> 3;
    if ((int)*param_3 < (int)uVar3) {
      local_10 = 4;
    }
    else {
      *param_3 = uVar3;
    }
    _memcpy(param_2,&DAT_00e8da2c,*param_3 << 3);
    for (local_1c = 0; local_1c < (int)uVar3; local_1c = local_1c + 1) {
      if ((local_1c == 0) && (*(int *)((int)param_2 + 4) != 0)) {
        bVar1 = true;
      }
      if (bVar1) {
        iVar2 = local_1c * 8;
        *(uint *)((int)param_2 + local_1c * 8 + 4) =
             (uint)*(byte *)((int)param_2 + iVar2 + 5) * 0x1194 +
             (uint)*(byte *)((int)param_2 + iVar2 + 6) * 0x4b + -0x96 +
             (uint)*(byte *)((int)param_2 + iVar2 + 7);
      }
      else {
        uVar4 = FUN_00b8d8e0(*(undefined4 *)((int)param_2 + local_1c * 8 + 4));
        *(undefined4 *)((int)param_2 + local_1c * 8 + 4) = uVar4;
      }
    }
  }
  else {
    local_10 = 1;
  }
  return local_10;
}


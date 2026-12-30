// FUN_004046d0 at 004046d0

void __thiscall FUN_004046d0(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int extraout_ECX;
  uint extraout_EDX;
  uint uVar6;
  uint uVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040bb70;
  local_10 = ExceptionList;
  param_3 = (undefined4 *)*param_3;
  iVar2 = *(int *)((int)this + 4);
  if (iVar2 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(int *)((int)this + 0xc) - iVar2 >> 2;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)((int)this + 8) - iVar2 >> 2;
    }
    uVar6 = param_2;
    ExceptionList = &local_10;
    if (0x3fffffffU - iVar1 < param_2) {
      ExceptionList = &local_10;
      FUN_00403f80();
      iVar2 = extraout_ECX;
      uVar6 = extraout_EDX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)((int)this + 8) - iVar2 >> 2;
    }
    if (uVar7 < iVar1 + uVar6) {
      if (0x3fffffff - (uVar7 >> 1) < uVar7) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar7 + (uVar7 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)((int)this + 8) - iVar2 >> 2;
      }
      if (uVar7 < iVar1 + uVar6) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)((int)this + 8) - iVar2 >> 2;
        }
        uVar7 = iVar2 + uVar6;
      }
      puVar3 = operator_new(uVar7 * 4);
      local_8 = 0;
      puVar4 = (undefined4 *)FUN_004033d0(*(undefined4 **)((int)this + 4),param_1,puVar3);
      FUN_004035b0(puVar4,param_2,&param_3);
      FUN_004033d0(param_1,*(undefined4 **)((int)this + 8),puVar4 + param_2);
      iVar2 = *(int *)((int)this + 4);
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)((int)this + 8) - iVar2 >> 2;
      }
      if (iVar2 != 0) {
        for (; iVar2 != *(int *)((int)this + 8); iVar2 = iVar2 + 4) {
        }
        _free(*(void **)((int)this + 4));
      }
      *(undefined4 **)((int)this + 0xc) = puVar3 + uVar7;
      *(undefined4 **)((int)this + 8) = puVar3 + param_2 + iVar1;
      *(undefined4 **)((int)this + 4) = puVar3;
      ExceptionList = local_10;
      return;
    }
    puVar3 = *(undefined4 **)((int)this + 8);
    if ((uint)((int)puVar3 - (int)param_1 >> 2) < uVar6) {
      FUN_004033d0(param_1,puVar3,param_1 + uVar6);
      local_8 = 2;
      FUN_00403e30(*(undefined4 **)((int)this + 8),
                   param_2 - ((int)*(undefined4 **)((int)this + 8) - (int)param_1 >> 2),&param_3);
      iVar2 = *(int *)((int)this + 8) + uVar6 * 4;
      *(int *)((int)this + 8) = iVar2;
      FUN_00402590(param_1,(undefined4 *)(iVar2 + uVar6 * -4),&param_3);
      ExceptionList = local_10;
      return;
    }
    uVar5 = FUN_004033d0(puVar3 + -uVar6,puVar3,puVar3);
    *(undefined4 *)((int)this + 8) = uVar5;
    FUN_00402f40((int)param_1,(int)(puVar3 + -uVar6),puVar3);
    FUN_00402590(param_1,param_1 + uVar6,&param_3);
  }
  ExceptionList = local_10;
  return;
}


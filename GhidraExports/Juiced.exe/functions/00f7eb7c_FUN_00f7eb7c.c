// FUN_00f7eb7c at 00f7eb7c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00f7eb7c(undefined4 param_1,void *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  wchar_t *_Source;
  int iVar3;
  int iVar4;
  size_t sVar5;
  wchar_t local_21c [259];
  undefined2 local_16;
  allocator<char> local_10 [4];
  int local_c;
  allocator<char> local_8 [4];
  
  FUN_00f7f71c();
  FUN_00f8072c();
  uVar1 = std::allocator<char>::allocator<char>(local_8);
  uVar2 = std::allocator<char>::allocator<char>(local_10);
  local_c = FUN_00f7ed6c(param_1,param_2,uVar2,uVar1);
  if (-1 < local_c) {
    sVar5 = 0x103;
    _Source = (wchar_t *)FUN_00f7f6ac();
    _wcsncpy(local_21c,_Source,sVar5);
    local_16 = 0;
    if (param_2 != (void *)0x0) {
      iVar3 = FUN_00f7afdc(local_21c);
      sVar5 = FUN_00f7afdc(param_2);
      iVar4 = _memcmp(local_21c + (iVar3 - sVar5),param_2,sVar5);
      if (iVar4 == 0) {
        local_21c[iVar3 - sVar5] = L'\0';
      }
    }
    iVar3 = FUN_00f7ecbc(local_21c);
    local_21c[iVar3] = L'\0';
    uVar1 = FUN_00f7f6ac(local_21c);
    uVar1 = FUN_00f7f6ac(uVar1);
    local_c = (*_DAT_10011180)(uVar1);
  }
  iVar3 = local_c;
  FUN_00f7e7ec();
  FUN_00f7aa6c();
  return iVar3;
}


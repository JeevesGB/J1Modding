// FUN_00d993e0 at 00d993e0

undefined4 __thiscall
FUN_00d993e0(undefined4 param_1,int param_2,int param_3,void *param_4,uint *param_5)

{
  int iVar1;
  int *piVar2;
  void *_Src;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar1 = FUN_00d992a0(param_1);
  if (param_2 < iVar1) {
    FUN_00b80150(0);
    iVar1 = FUN_00d99510();
    if (param_3 < iVar1) {
      if (param_5 == (uint *)0x0) {
        local_c = 1;
      }
      else if (param_4 == (void *)0x0) {
        local_c = 1;
      }
      else {
        local_c = 0;
        iVar1 = param_3;
        FUN_00b80150(param_2);
        piVar2 = (int *)FUN_00b80150(iVar1);
        local_10 = (uint)*(ushort *)(*piVar2 + 4);
        if ((int)*param_5 < (int)local_10) {
          local_c = 0xb;
          local_10 = *param_5;
          iVar1 = param_3;
          FUN_00b80150(param_2);
          piVar2 = (int *)FUN_00b80150(iVar1);
          *param_5 = (uint)*(ushort *)(*piVar2 + 4);
        }
        FUN_00b80150(param_2);
        FUN_00b80150(param_3);
        _Src = (void *)FUN_00d98eb0();
        if (_Src == (void *)0x0) {
          local_c = 8;
        }
        else {
          _memcpy(param_4,_Src,local_10);
          *param_5 = local_10;
        }
      }
    }
    else {
      local_c = 10;
    }
  }
  else {
    local_c = 9;
  }
  return local_c;
}


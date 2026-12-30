// FUN_00f57b9c at 00f57b9c

char __thiscall
FUN_00f57b9c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined2 *_Dst;
  undefined4 uVar1;
  char cVar2;
  uint local_34;
  undefined4 local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_c = FUN_00f57adc(*(undefined4 *)(param_1 + 0x130));
  if (local_c == 0) {
    cVar2 = '\x01';
  }
  else {
    local_8 = param_5 + 0x50;
    if (local_8 % 8 != 0) {
      local_8 = (8 - local_8 % 8) + local_8;
    }
    _Dst = operator_new(local_8);
    if (_Dst == (undefined2 *)0x0) {
      cVar2 = '\x06';
    }
    else {
      local_14 = 0;
      _memset(_Dst,0,local_8);
      *_Dst = 0x2c;
      *(undefined1 *)(_Dst + 4) = 1;
      *(undefined1 *)((int)_Dst + 3) = 0;
      *(undefined1 *)(_Dst + 2) = 0;
      *(undefined1 *)((int)_Dst + 5) = 0;
      *(undefined4 *)(_Dst + 0xc) = 0x30;
      *(undefined1 *)((int)_Dst + 7) = 0x20;
      *(int *)(_Dst + 10) = *(int *)(_Dst + 0xc) + 0x20;
      *(int *)(_Dst + 6) = param_5;
      *(undefined1 *)(_Dst + 3) = (undefined1)param_3;
      *(undefined1 *)(_Dst + 4) = 1;
      FUN_00f5e24c(_Dst + 0xe,param_2,param_3);
      *(undefined4 *)(_Dst + 8) = 1000;
      FUN_00f5e24c((int)_Dst + *(int *)(_Dst + 10),param_4,param_5);
      local_10 = (*(code *)0xcccccccc)(local_c,0x4d004,_Dst,0x2c,_Dst,local_8,&local_14,0);
      cVar2 = local_10 == 0;
      if ((bool)cVar2) {
        *(undefined4 *)(param_1 + 4) = 2;
        uVar1 = (*(code *)0x6274e99d)();
        *(undefined4 *)(param_1 + 8) = uVar1;
        _strncpy((char *)(param_1 + 0xc),(char *)0x41e24c,0x20);
      }
      if (*(char *)(_Dst + 1) != '\0') {
        *(undefined4 *)(param_1 + 4) = 1;
        if (*(byte *)((int)_Dst + 7) < 0x20) {
          local_34 = (uint)*(byte *)((int)_Dst + 7);
        }
        else {
          local_34 = 0x20;
        }
        *(uint *)(param_1 + 0xc) = local_34;
        *(uint *)(param_1 + 8) = (uint)*(byte *)(_Dst + 1);
        FUN_00f5e24c(param_1 + 0x10,(int)_Dst + *(int *)(_Dst + 0xc),*(undefined4 *)(param_1 + 0xc))
        ;
        cVar2 = true;
      }
      if ((bool)cVar2 == false) {
        FUN_00f5e24c(param_4,(int)_Dst + *(int *)(_Dst + 10),param_5);
      }
      _free(_Dst);
    }
  }
  return cVar2;
}


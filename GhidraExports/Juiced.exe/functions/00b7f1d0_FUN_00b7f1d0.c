// FUN_00b7f1d0 at 00b7f1d0

undefined4 FUN_00b7f1d0(char *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_118;
  undefined4 local_114;
  undefined2 local_110;
  undefined2 local_10e;
  undefined1 local_10c;
  undefined1 local_10b;
  undefined1 local_10a;
  undefined1 local_109;
  undefined1 local_108;
  undefined1 local_107;
  undefined1 local_106;
  undefined1 local_105;
  char local_104 [256];
  
  if ((param_2 == (int *)0x0) || (*param_2 != -0x55443323)) {
    uVar1 = 0;
  }
  else {
    local_114 = 0x8ecc055d;
    local_110 = 0x47f;
    local_10e = 0x11d1;
    local_10c = 0xa5;
    local_10b = 0x37;
    local_10a = 0;
    local_109 = 0;
    local_108 = 0xf8;
    local_107 = 0x75;
    local_106 = 0x3e;
    local_105 = 0xd1;
    iVar2 = (*(code *)param_2[9])(&local_114,0,0,0);
    param_2[1] = iVar2;
    if (param_2[1] == -1) {
      param_2[1] = 0;
      uVar1 = 0;
    }
    else {
      local_118 = 0;
      _memset(local_104,0,0x100);
      _memset(param_2 + 2,0,0x1c);
      param_2[2] = 0x1c;
      do {
        iVar2 = (*(code *)param_2[0xb])(param_2[1],local_118,param_2 + 2);
        local_118 = local_118 + 1;
        if (iVar2 == 0) {
          return 0;
        }
        (*(code *)param_2[0xc])(param_2[1],param_2 + 2,0,0,local_104,0x100,0);
        iVar2 = _strcmp(local_104,param_1);
      } while (iVar2 != 0);
      uVar1 = 1;
    }
  }
  return uVar1;
}


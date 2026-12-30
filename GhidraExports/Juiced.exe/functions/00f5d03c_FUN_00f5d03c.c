// FUN_00f5d03c at 00f5d03c

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f5d03c(undefined4 param_1,int param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  size_t _MaxCount;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 local_e44;
  undefined4 local_e40;
  undefined1 local_e3c [1024];
  undefined4 local_a3c;
  char local_a38 [4];
  char local_a34 [1568];
  undefined4 local_414;
  undefined4 local_410;
  char local_40c [1028];
  undefined4 local_8;
  
  local_8 = 0;
  FUN_00f5c67c(&DAT_00420e14);
  pcVar1 = (char *)allocator<>(param_1);
  _sprintf(local_40c,pcVar1);
  iVar2 = (*(code *)0xf89c0019)(0x80000002,local_40c,0,0x20019,&local_410);
  if (iVar2 == 0) {
    FUN_00f67c5c();
    local_414 = 4;
    puVar8 = &local_414;
    puVar4 = &local_8;
    uVar7 = 0;
    uVar6 = 0;
    FUN_00f5c67c(&DAT_00420e48);
    uVar6 = allocator<>(uVar6,uVar7,puVar4,puVar8);
    (*(code *)0x110)(local_410,uVar6);
    local_414 = 0x400;
    puVar4 = &local_414;
    pcVar1 = local_a34;
    uVar7 = 0;
    uVar6 = 0;
    pcVar3 = __itoa(param_3,local_a38,10);
    (*(code *)0x110)(local_410,pcVar3,uVar6,uVar7,pcVar1,puVar4);
    _MaxCount = 5;
    FUN_00f5c67c(&LAB_00420e54);
    pcVar1 = (char *)allocator<>();
    iVar2 = __strnicmp(local_a34,pcVar1,_MaxCount);
    if (iVar2 == 0) {
      FUN_00f5d51c(0x5c);
      FUN_00f67d5c(local_a34);
      iVar2 = FUN_00f5d53c();
      *(int *)(param_2 + 0x681) = iVar2 + -2;
      pcVar3 = &DAT_00420e60;
      pcVar1 = (char *)FUN_00f5d55c(1);
      iVar2 = __stricmp(pcVar1,pcVar3);
      if (iVar2 == 0) {
        *(undefined4 *)(param_2 + 0x685) = 1;
      }
    }
    else {
      *(undefined4 *)(param_2 + 0x681) = 0;
    }
    _strncpy((char *)(param_2 + 0x6dd),local_a34,0x100);
    pcVar1 = local_a34;
    FUN_00f5c67c(&DAT_00420e6c);
    pcVar1 = (char *)allocator<>(pcVar1);
    _sprintf(local_40c,pcVar1);
    iVar2 = _strncmp(local_a34,&DAT_00420e94,3);
    if (iVar2 == 0) {
      *(undefined4 *)(param_2 + 0x68d) = 1;
    }
    iVar2 = (*(code *)0xf89c0019)(0x80000002,local_40c,0,0x20019,&local_a3c);
    if (iVar2 == 0) {
      local_414 = 0x40;
      puVar4 = &local_414;
      iVar2 = param_2 + 0x69d;
      uVar7 = 0;
      uVar6 = 0;
      FUN_00f5c67c(&DAT_00420e98);
      uVar6 = allocator<>(uVar6,uVar7,iVar2,puVar4);
      (*(code *)0x110)(local_a3c,uVar6);
      local_414 = 4;
      puVar4 = &local_414;
      iVar2 = param_2 + 0x691;
      uVar7 = 0;
      uVar6 = 0;
      FUN_00f5c67c(&DAT_00420eb0);
      uVar6 = allocator<>(uVar6,uVar7,iVar2,puVar4);
      local_e40 = (*(code *)0x110)(local_a3c,uVar6);
      local_414 = 0x400;
      puVar4 = &local_414;
      pcVar1 = local_40c;
      uVar7 = 0;
      uVar6 = 0;
      FUN_00f5c67c(&LAB_00420ec0);
      uVar6 = allocator<>(uVar6,uVar7,pcVar1,puVar4);
      local_e40 = (*(code *)0x110)(local_a3c,uVar6);
      iVar2 = _strcmp(local_40c,(char *)thunk_FUN_0041d519);
      if (iVar2 == 0) {
        *(undefined4 *)(param_2 + 0x685) = 1;
      }
      FUN_00f5dd9c(local_e3c,0x420ef7);
      local_414 = 0x400;
      puVar4 = &local_414;
      puVar5 = local_e3c;
      uVar7 = 0;
      uVar6 = 0;
      FUN_00f5c67c(0x420ef8);
      uVar6 = allocator<>(uVar6,uVar7,puVar5,puVar4);
      iVar2 = (*(code *)0x110)(local_a3c,uVar6);
      if (iVar2 == 0) {
        puVar5 = local_e3c;
        FUN_00f5c67c(0x420f04);
        pcVar1 = (char *)allocator<>(puVar5);
        _sprintf(local_40c,pcVar1);
        iVar2 = (*(code *)0xf89c0019)(0x80000002,local_40c,0,0x20019,&local_e44);
        if (iVar2 == 0) {
          if (param_2 != 0) {
            local_414 = 0x100;
            puVar4 = &local_414;
            iVar2 = param_2 + 0x481;
            uVar7 = 0;
            uVar6 = 0;
            FUN_00f5c67c(0x420f38);
            uVar6 = allocator<>(uVar6,uVar7,iVar2,puVar4);
            (*(code *)0x110)(local_e44,uVar6);
            local_414 = 0x100;
            puVar4 = &local_414;
            iVar2 = param_2 + 0x581;
            uVar7 = 0;
            uVar6 = 0;
            FUN_00f5c67c(0x420f44);
            uVar6 = allocator<>(uVar6,uVar7,iVar2,puVar4);
            (*(code *)0x110)(local_e44,uVar6);
            local_414 = 0x100;
            puVar4 = &local_414;
            param_2 = param_2 + 0x181;
            uVar7 = 0;
            uVar6 = 0;
            FUN_00f5c67c(0x420f54);
            uVar6 = allocator<>(uVar6,uVar7,param_2,puVar4);
            (*(code *)0x110)(local_e44,uVar6);
          }
          (*FUN_0041d02a)(local_e44);
        }
      }
      (*FUN_0041d02a)(local_a3c);
    }
    (*FUN_0041d02a)(local_410);
    FUN_00f67cfc();
  }
  return local_8;
}


// FUN_00f5c91c at 00f5c91c

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f5c91c(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_1988;
  undefined1 local_1984 [1024];
  undefined4 local_1584;
  int local_1580;
  char local_157c [1024];
  char local_117c [1028];
  undefined4 local_d78;
  undefined1 local_d74 [260];
  undefined4 local_c70;
  undefined1 local_c6c [64];
  int local_c2c;
  undefined4 local_c28;
  undefined4 local_c24;
  char local_c20 [16];
  undefined4 local_c10;
  undefined1 local_c0c [1028];
  undefined4 local_808;
  undefined1 local_804 [1024];
  char local_404 [1020];
  undefined4 uStack_8;
  
  uStack_8 = 0xf5c929;
  local_808 = 0;
  iVar1 = FUN_00f5c6ac(param_1,local_c0c,local_804);
  if (iVar1 != 0) {
    local_c10 = 0;
    puVar4 = local_804;
    FUN_00f5c67c(&DAT_00420ccc);
    pcVar2 = (char *)allocator<>(puVar4);
    _sprintf(local_404,pcVar2);
    iVar1 = (*(code *)0xf89c0019)(0x80000002,local_404,0,0x20019,&local_c10);
    if (iVar1 == 0) {
      local_c24 = 0x10;
      puVar3 = &local_c24;
      pcVar2 = local_c20;
      uVar6 = 0;
      uVar5 = 0;
      FUN_00f5c67c(&DAT_00420cdc);
      uVar5 = allocator<>(uVar5,uVar6,pcVar2,puVar3);
      iVar1 = (*(code *)0x110)(local_c10,uVar5);
      if (iVar1 == 0) {
        FUN_00f5c67c(&DAT_00420ce8);
        pcVar2 = (char *)allocator<>();
        iVar1 = _strcmp(local_c20,pcVar2);
        if (iVar1 == 0) {
          local_c70 = 0x40;
          puVar3 = &local_c70;
          puVar4 = local_c6c;
          uVar6 = 0;
          uVar5 = 0;
          FUN_00f5c67c(&DAT_00420cf4);
          uVar5 = allocator<>(uVar5,uVar6,puVar4,puVar3);
          (*(code *)0x110)(local_c10,uVar5);
          *(undefined1 *)(param_2 + 0x180) = local_c6c[0];
          local_c28 = 0x80;
          puVar3 = &local_c28;
          uVar6 = 0;
          uVar5 = 0;
          iVar1 = param_2;
          FUN_00f5c67c(&DAT_00420d18);
          uVar5 = allocator<>(uVar5,uVar6,iVar1,puVar3);
          (*(code *)0x110)(local_c10,uVar5);
          local_c28 = 0x80;
          puVar3 = &local_c28;
          iVar1 = param_2 + 0x80;
          uVar6 = 0;
          uVar5 = 0;
          FUN_00f5c67c(&DAT_00420d28);
          uVar5 = allocator<>(uVar5,uVar6,iVar1,puVar3);
          (*(code *)0x110)(local_c10,uVar5);
          local_c28 = 0x80;
          puVar3 = &local_c28;
          iVar1 = param_2 + 0x100;
          uVar6 = 0;
          uVar5 = 0;
          FUN_00f5c67c(&DAT_00420d3c);
          uVar5 = allocator<>(uVar5,uVar6,iVar1,puVar3);
          (*(code *)0x110)(local_c10,uVar5);
          FUN_00f5dd9c(local_d74,local_804);
          local_c2c = FUN_00f5c6ac(local_c0c,local_c0c,local_804);
          if (local_c2c == 0) {
            *(undefined4 *)(param_2 + 0x689) = 1;
            local_c2c = FUN_00f5c81c(local_d74,local_804);
          }
          if (local_c2c != 0) {
            puVar4 = local_804;
            FUN_00f5c67c(&DAT_00420d50);
            pcVar2 = (char *)allocator<>(puVar4);
            _sprintf(local_157c,pcVar2);
            iVar1 = (*(code *)0xf89c0019)(0x80000002,local_157c,0,0x20019,&local_d78);
            if (iVar1 == 0) {
              local_1584 = 0x100;
              puVar3 = &local_1584;
              iVar1 = param_2 + 0x281;
              uVar6 = 0;
              uVar5 = 0;
              FUN_00f5c67c(&DAT_00420d60);
              uVar5 = allocator<>(uVar5,uVar6,iVar1,puVar3);
              (*(code *)0x110)(local_d78,uVar5);
              local_1584 = 0x400;
              puVar3 = &local_1584;
              iVar1 = param_2 + 0x181;
              uVar6 = 0;
              uVar5 = 0;
              FUN_00f5c67c(&DAT_00420d6c);
              uVar5 = allocator<>(uVar5,uVar6,iVar1,puVar3);
              (*(code *)0x110)(local_d78,uVar5);
              local_1584 = 0x100;
              puVar3 = &local_1584;
              puVar4 = local_1984;
              uVar6 = 0;
              uVar5 = 0;
              FUN_00f5c67c(&DAT_00420d7c);
              uVar5 = allocator<>(uVar5,uVar6,puVar4,puVar3);
              (*(code *)0x110)(local_d78,uVar5);
              local_1988 = 0;
              puVar4 = local_1984;
              FUN_00f5c67c(&DAT_00420d88);
              pcVar2 = (char *)allocator<>(puVar4);
              _sprintf(local_157c,pcVar2);
              iVar1 = (*(code *)0xf89c0019)(0x80000002,local_157c,0,0x20019,&local_1988);
              if (iVar1 == 0) {
                local_1584 = 0x100;
                puVar3 = &local_1584;
                iVar1 = param_2 + 0x381;
                uVar6 = 0;
                uVar5 = 0;
                FUN_00f5c67c(&DAT_00420dbc);
                uVar5 = allocator<>(uVar5,uVar6,iVar1,puVar3);
                (*(code *)0x110)(local_1988,uVar5);
                local_1584 = 0x100;
                puVar3 = &local_1584;
                iVar1 = param_2 + 0x481;
                uVar6 = 0;
                uVar5 = 0;
                FUN_00f5c67c(&DAT_00420dcc);
                uVar5 = allocator<>(uVar5,uVar6,iVar1,puVar3);
                (*(code *)0x110)(local_1988,uVar5);
                local_1584 = 0x100;
                puVar3 = &local_1584;
                iVar1 = param_2 + 0x581;
                uVar6 = 0;
                uVar5 = 0;
                FUN_00f5c67c(&DAT_00420dd8);
                uVar5 = allocator<>(uVar5,uVar6,iVar1,puVar3);
                (*(code *)0x110)(local_1988,uVar5);
                (*FUN_0041d02a)(local_1988);
              }
              (*FUN_0041d02a)(local_d78);
            }
            _memset(local_117c,0,0x400);
            *(undefined4 *)(param_2 + 0x681) = 0;
            local_1580 = 0;
            while( true ) {
              FUN_00f5c67c(&DAT_00420de8);
              pcVar2 = (char *)allocator<>();
              iVar1 = _strcmp(local_117c,pcVar2);
              if ((iVar1 == 0) || (iVar1 = FUN_00f5c6ac(local_c0c,local_117c,local_804), iVar1 == 0)
                 ) break;
              *(int *)(param_2 + 0x681) = *(int *)(param_2 + 0x681) + 1;
              FUN_00f5dd9c(local_c0c,local_117c);
              local_1580 = local_1580 + 1;
            }
          }
          local_808 = 1;
        }
      }
      (*FUN_0041d02a)(local_c10);
    }
  }
  return local_808;
}


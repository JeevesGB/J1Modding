// FUN_00f5cefc at 00f5cefc

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f5cefc(char param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_14fc [96];
  char local_137c;
  undefined4 local_118;
  undefined1 local_114 [256];
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = 0xf5cf09;
  local_10 = 0;
  local_14 = 0;
  puVar4 = &local_8;
  FUN_00f5c67c(&DAT_00420df8);
  uVar1 = allocator<>(puVar4);
  iVar2 = (*FUN_0041cffd)(0x80000006,uVar1);
  if (iVar2 != 0) {
    return 0;
  }
  local_c = 0;
  do {
    local_118 = 0xff;
    iVar2 = (*(code *)0x2444c700)(local_8,local_c,local_114,&local_118,0,0,0,0);
    if (iVar2 != 0) goto LAB_00f5d01a;
    iVar2 = FUN_00f5c91c(local_114,local_14fc);
    if (iVar2 != 0) {
      iVar2 = _tolower((int)local_137c);
      iVar3 = _tolower((int)param_1);
      if (iVar2 == iVar3) {
        if (param_2 != 0) {
          FUN_00f5dd9c(param_2,local_114);
        }
        if (param_3 != (undefined4 *)0x0) {
          puVar4 = local_14fc;
          for (iVar2 = 0x4f7; iVar2 != 0; iVar2 = iVar2 + -1) {
            *param_3 = *puVar4;
            puVar4 = puVar4 + 1;
            param_3 = param_3 + 1;
          }
          *(undefined1 *)param_3 = *(undefined1 *)puVar4;
        }
        local_10 = 1;
LAB_00f5d01a:
        (*FUN_0041d02a)(local_8);
        return local_10;
      }
    }
    local_c = local_c + 1;
  } while( true );
}


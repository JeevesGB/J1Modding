// FUN_00f5c6ac at 00f5c6ac

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f5c6ac(undefined4 param_1,char *param_2,undefined4 param_3)

{
  char *_Format;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 local_1820;
  int local_181c [2];
  undefined1 local_1814 [4100];
  undefined4 local_810;
  char local_80c [2052];
  undefined4 local_8;
  
  local_810 = 0;
  local_8 = 0;
  FUN_00f5c67c(&DAT_00420c80);
  _Format = (char *)allocator<>(param_1);
  _sprintf(local_80c,_Format);
  iVar1 = (*(code *)0xf89c0019)(0x80000006,local_80c,0,0x20019,&local_8);
  if (iVar1 == 0) {
    local_181c[1] = 0x1000;
    iVar1 = (*(code *)0x110)(local_8,&DAT_00420ca0,0,0,local_1814,local_181c + 1);
    if (iVar1 == 0) {
      FUN_00f5dd9c(param_3,local_1814);
      local_1820 = 4;
      puVar5 = &local_1820;
      piVar4 = local_181c;
      uVar3 = 0;
      uVar2 = 0;
      FUN_00f5c67c(&DAT_00420cac);
      uVar2 = allocator<>(uVar2,uVar3,piVar4,puVar5);
      iVar1 = (*(code *)0x110)(local_8,uVar2);
      if (iVar1 == 0) {
        if ((param_2 == (char *)0x0) || (local_181c[0] == 0)) {
          FUN_00f5c67c(&DAT_00420cbc);
          uVar2 = allocator<>();
          FUN_00f5dd9c(param_2,uVar2);
        }
        else {
          _sprintf(param_2,&DAT_00420cb8,local_181c[0]);
        }
        local_810 = 1;
      }
    }
    (*FUN_0041d02a)(local_8);
  }
  return local_810;
}


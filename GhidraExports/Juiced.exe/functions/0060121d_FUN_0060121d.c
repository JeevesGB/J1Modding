// FUN_0060121d at 0060121d

undefined4 __fastcall FUN_0060121d(int *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined1 local_18 [4];
  uint local_14;
  int local_c;
  undefined8 *local_8;
  
  puVar3 = *(undefined8 **)(*param_1 + 0x3c);
  do {
    if (puVar3 == (undefined8 *)0x0) {
      return 0;
    }
    local_c = *(undefined4 *)((int)puVar3 + 4);
    puVar2 = (undefined8 *)0x0;
    local_8 = (undefined8 *)0x0;
    do {
      iVar1 = FUN_005cbe06(local_c,*(undefined4 *)((int)puVar3 + 4));
      if (iVar1 != 0) break;
      iVar1 = FUN_005dcf6f(*(undefined4 *)puVar3,0,local_18);
      if (-1 < iVar1) {
        if (param_1[4] == local_14) {
          if (puVar2 == (undefined8 *)0x0) {
            puVar2 = puVar3;
          }
        }
        else if (((param_1[4] & 0xffff0000U) == local_14) && (local_8 == (undefined8 *)0x0)) {
          local_8 = puVar3;
        }
      }
      puVar3 = *(undefined8 **)(puVar3 + 5);
    } while (puVar3 != (undefined8 *)0x0);
    if ((puVar2 != (undefined8 *)0x0) || (puVar2 = local_8, local_8 != (undefined8 *)0x0)) {
      local_c = FUN_0064b154(*(undefined4 *)((int)puVar2 + 4),0xb51,1,4);
      if (local_c == -1) {
        return 0x8007000e;
      }
      local_8 = (undefined8 *)0x0;
      do {
        puVar2 = puVar2 + 1;
        iVar1 = FUN_0064b1ad(local_c,0,local_8,*puVar2);
        if (iVar1 == -1) {
          return 0x8007000e;
        }
        local_8 = (undefined8 *)((int)local_8 + 1);
      } while (local_8 < 4);
    }
  } while( true );
}


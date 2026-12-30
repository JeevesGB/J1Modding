// FUN_0061e621 at 0061e621

uint __thiscall FUN_0061e621(undefined4 param_1,int param_2)

{
  int iVar1;
  
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          if (param_2 == 0) {
            return 0;
          }
          iVar1 = *(int *)(param_2 + 4);
          if (iVar1 != 1) break;
          iVar1 = FUN_0061e621(*(undefined4 *)(param_2 + 8));
          if (iVar1 != 0) {
            return 1;
          }
          param_2 = *(int *)(param_2 + 0xc);
        }
        if (iVar1 != 6) break;
        param_2 = *(int *)(param_2 + 0x18);
      }
      if (iVar1 != 8) break;
      param_2 = *(int *)(param_2 + 0x10);
    }
    if (iVar1 == 9) {
      return *(uint *)(param_2 + 0x20) & 0x200;
    }
    if (iVar1 != 0xb) break;
    param_2 = *(int *)(param_2 + 0x20);
  }
  FUN_0061e18e(param_1,0,0,"internal error: unknown node");
  return 0;
}


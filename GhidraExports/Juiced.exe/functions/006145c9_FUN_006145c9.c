// FUN_006145c9 at 006145c9

uint FUN_006145c9(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 < 0) {
    param_2 = -param_2;
  }
  else {
    iVar1 = FUN_00614337(param_2,&param_2);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
  }
  if (*(short *)(param_2 + 8) != 3) {
    return 0xffffffff;
  }
  return (uint)*(ushort *)(param_2 + 10);
}


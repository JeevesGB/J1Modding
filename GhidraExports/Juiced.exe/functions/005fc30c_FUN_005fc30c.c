// FUN_005fc30c at 005fc30c

undefined4 * __thiscall FUN_005fc30c(int param_1,LPCSTR param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_005fc2cb(param_2);
  puVar2 = *(undefined4 **)(param_1 + iVar1 * 4);
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar1 = lstrcmpiA((LPCSTR)*puVar2,param_2);
    if (iVar1 == 0) break;
    puVar2 = (undefined4 *)puVar2[8];
  }
  return puVar2;
}


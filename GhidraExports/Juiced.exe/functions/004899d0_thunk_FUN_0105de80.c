// thunk_FUN_0105de80 at 004899d0

int __fastcall thunk_FUN_0105de80(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_ESI;
  
  puVar2 = (undefined4 *)*param_2;
  iVar1 = 0;
  while( true ) {
    if (puVar2 == (undefined4 *)param_2[1]) {
      return 0;
    }
    if (**(int **)*puVar2 == unaff_ESI) break;
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}


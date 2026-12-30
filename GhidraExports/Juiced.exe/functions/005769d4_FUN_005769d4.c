// FUN_005769d4 at 005769d4

bool __fastcall FUN_005769d4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *unaff_ESI;
  
  iVar1 = FUN_0057e1a0(param_2);
  if (unaff_ESI != (int *)0x0) {
    *unaff_ESI = iVar1;
  }
  return iVar1 != 0;
}


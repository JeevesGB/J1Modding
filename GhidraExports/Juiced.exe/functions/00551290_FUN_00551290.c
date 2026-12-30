// FUN_00551290 at 00551290

void __fastcall
FUN_00551290(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int in_EAX;
  int iVar1;
  int unaff_ESI;
  
  while( true ) {
    iVar1 = param_2 * 2 + 2;
    if (unaff_ESI <= iVar1) break;
    if (*(float *)(in_EAX + -4 + iVar1 * 8) < *(float *)(in_EAX + 4 + iVar1 * 8)) {
      iVar1 = param_2 * 2 + 1;
    }
    *(undefined4 *)(in_EAX + param_2 * 8) = *(undefined4 *)(in_EAX + iVar1 * 8);
    *(undefined4 *)(in_EAX + 4 + param_2 * 8) = *(undefined4 *)(in_EAX + 4 + iVar1 * 8);
    param_2 = iVar1;
  }
  if (iVar1 == unaff_ESI) {
    *(undefined4 *)(in_EAX + param_2 * 8) = *(undefined4 *)(in_EAX + -8 + iVar1 * 8);
    *(undefined4 *)(in_EAX + 4 + param_2 * 8) = *(undefined4 *)(in_EAX + -4 + iVar1 * 8);
  }
  FUN_00551300(param_3,param_4,param_5);
  return;
}


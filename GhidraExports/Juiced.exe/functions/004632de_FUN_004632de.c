// FUN_004632de at 004632de

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004632de(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_EAX;
  undefined4 uStack0000003c;
  
  uVar1 = *(undefined4 *)(*(int *)(in_EAX + 100) + 0x54);
  iVar2 = *(int *)(in_EAX + 0x48);
  uStack0000003c = uVar1;
  if ((*(int **)(iVar2 + 8) != (int *)0x0) && (*(int *)(iVar2 + 0x10) != 0)) {
    (**(code **)(**(int **)(iVar2 + 8) + 0x40))(*(int *)(iVar2 + 0x10),uVar1);
    *(undefined4 *)(iVar2 + 0x18) = uVar1;
    *(undefined4 *)(iVar2 + 0x1c) = uVar1;
  }
  thunk_FUN_010583d0();
  return;
}


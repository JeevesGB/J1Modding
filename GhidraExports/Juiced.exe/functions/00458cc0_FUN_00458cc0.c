// FUN_00458cc0 at 00458cc0

void __fastcall FUN_00458cc0(undefined4 *param_1)

{
  int iVar1;
  int in_EAX;
  undefined4 uVar2;
  int *piVar3;
  int unaff_ESI;
  
  if (param_1[2] == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (param_1[2] == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  FUN_00429820(*param_1,param_1[1]);
  if ((uint)(*(int *)(in_EAX + 0x2c) - (*(int *)(in_EAX + 0x1c) - *(int *)(in_EAX + 0x24) >> 2)) < 2
     ) {
    thunk_FUN_01061080(1);
  }
  uVar2 = FUN_004eea60(0x80);
  *(undefined4 *)(*(int *)(in_EAX + 0x1c) + 4) = uVar2;
  if (*(int *)(in_EAX + 0x10) != 0) {
    FUN_00429e20();
  }
  piVar3 = (int *)(*(int *)(in_EAX + 0x1c) + 4);
  *(int **)(in_EAX + 0x1c) = piVar3;
  iVar1 = *piVar3;
  *(int *)(in_EAX + 0x14) = iVar1;
  *(int *)(in_EAX + 0x18) = iVar1 + 0x80;
  *(undefined4 *)(in_EAX + 0x10) = *(undefined4 *)(in_EAX + 0x14);
  if (unaff_ESI != 0) {
    FUN_0059ade0();
  }
  return;
}


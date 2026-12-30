// FUN_0049fd00 at 0049fd00

void FUN_0049fd00(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_EAX;
  
  iVar3 = param_1;
  piVar1 = *(int **)(in_EAX + 0x24);
  if (piVar1 == *(int **)(in_EAX + 0x2c)) {
    FUN_00596120(piVar1,&param_1,1,1);
  }
  else {
    if (piVar1 != (int *)0x0) {
      *piVar1 = param_1;
    }
    *(int *)(in_EAX + 0x24) = *(int *)(in_EAX + 0x24) + 4;
  }
  iVar2 = SUB_0075dc74;
  *(int *)(iVar3 + 0x110) = *(int *)(in_EAX + 0x24) - *(int *)(in_EAX + 0x20) >> 2;
  FUN_0042b230(100);
  piVar1 = *(int **)(iVar2 + 0x6c);
  if ((*piVar1 == 2) && (piVar1[1] != 6)) {
    FUN_004b9c30(*(undefined4 *)(*(int *)(iVar3 + 8) + 0x480),*(undefined4 *)(iVar3 + 0xf0),0);
  }
  if (((DAT_0075df6c != 0) && (*(int *)(*(int *)(iVar2 + 0x6c) + 4) != 4)) &&
     (*(int *)(*(int *)(iVar3 + 8) + 8) != 2)) {
    iVar2 = *(int *)(*(int *)(iVar3 + 8) + 0x494);
    thunk_FUN_01063700(*(undefined4 *)(iVar2 + 0xf0),*(undefined4 *)(iVar2 + 0xf8));
    thunk_FUN_01065e30();
  }
  iVar2 = DAT_00727c20;
  if (*(int *)(iVar3 + 0x110) == 1) {
    *(undefined4 *)(*(int *)(DAT_00727c20 + 0x30) + 0x368) =
         *(undefined4 *)(*(int *)(iVar3 + 8) + 0x480);
    *(undefined4 *)(*(int *)(iVar2 + 0x30) + 0x36c) = *(undefined4 *)(*(int *)(iVar3 + 8) + 0x47c);
  }
  return;
}


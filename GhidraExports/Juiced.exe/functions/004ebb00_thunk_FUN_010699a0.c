// thunk_FUN_010699a0 at 004ebb00

void thunk_FUN_010699a0(void)

{
  int iVar1;
  int iVar2;
  
  if ((DAT_0075df64 == 0) || (DAT_0075df68 != 1)) {
    *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x80) + 0x90) = 0;
    return;
  }
  if (DAT_00727ce0 == 0) {
    *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x80) + 0x90) = 0;
    return;
  }
  if ((*(int *)(SUB_0075dc74 + 0x34) != 0) &&
     (iVar1 = *(int *)**(undefined4 **)(*(int *)(SUB_0075dc74 + 0x34) + 0xc), iVar1 != 0)) {
    iVar1 = *(int *)(iVar1 + 4);
    if (iVar1 == 0) {
      *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x80) + 0x90) = 0;
      return;
    }
    iVar1 = *(int *)(iVar1 + 0x494);
    if (((*(int *)(iVar1 + 0x118) == 0) || (*(int *)(iVar1 + 0x104) != 1)) &&
       (*(int *)(DAT_0075df6c + 0xf4) != 3)) {
      iVar2 = thunk_FUN_01059060();
      FUN_004a4ba0(DAT_00727c20,(uint)(iVar2 != 0),0);
      iVar1 = DAT_00727c20;
      *(uint *)(DAT_00727c20 + 0x98) = (uint)(iVar2 != 0);
      *(undefined4 *)(iVar1 + 0x94) = 1;
      return;
    }
    FUN_004a4ba0(DAT_00727c20,1,0);
    iVar1 = DAT_00727c20;
    *(undefined4 *)(DAT_00727c20 + 0x98) = 1;
    *(undefined4 *)(iVar1 + 0x94) = 1;
    return;
  }
  *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x80) + 0x90) = 0;
  return;
}


// FUN_00559e50 at 00559e50

void FUN_00559e50(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  while( true ) {
    if (DAT_0075e19c == 0) {
      return;
    }
    if (*(int *)(DAT_0075e19c + 0x20) == 0) {
      iVar2 = FUN_0055adc0(&local_8,&local_1c,&local_10,&local_14,&local_18);
    }
    else {
      iVar2 = FUN_0055b0c0(&local_1c,&local_c,&local_10,&local_14,&local_18);
    }
    if (iVar2 == 0) break;
    _BinkCopyToBufferRect_44
              (*(undefined4 *)(param_1 + 0x30),local_4,local_8,local_18,0,0,local_c,local_10,
               local_14,local_18,
               -(uint)(param_2 != 0) & 0x80000000 | *(uint *)(&DAT_0075a304 + local_1c * 4));
    if (DAT_0075e19c == 0) {
      return;
    }
    if (*(int *)(DAT_0075e19c + 0x20) == 0) {
      piVar1 = *(int **)(*(int *)(DAT_0075e19c + 0x48) + -4 + *(int *)(DAT_0075e19c + 0x1c) * 4);
      (**(code **)(*piVar1 + 0x50))(piVar1,0);
    }
    else {
      (**(code **)(**(int **)(DAT_0075e19c + 0x4c) + 0x50))(*(int **)(DAT_0075e19c + 0x4c));
    }
  }
  return;
}


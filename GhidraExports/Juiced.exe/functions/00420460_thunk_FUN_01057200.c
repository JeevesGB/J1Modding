// thunk_FUN_01057200 at 00420460

void thunk_FUN_01057200(void)

{
  int iVar1;
  int *unaff_EBX;
  int *piVar2;
  
  piVar2 = (int *)*unaff_EBX;
  if (piVar2 != (int *)unaff_EBX[1]) {
    do {
      iVar1 = *piVar2;
      if (*(int *)(iVar1 + 0xc) != 0) {
        FUN_00401f20();
        FUN_00401db0(*(undefined4 *)(iVar1 + 0xc),0);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != (int *)unaff_EBX[1]);
  }
  return;
}


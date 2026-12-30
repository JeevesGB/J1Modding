// FUN_00580950 at 00580950

void FUN_00580950(void)

{
  void *pvVar1;
  int iVar2;
  int *unaff_ESI;
  
  pvVar1 = _calloc(2000,1);
  *unaff_ESI = (int)pvVar1;
  unaff_ESI[6] = 2000;
  iVar2 = 0;
  do {
    *(undefined1 *)(iVar2 + *unaff_ESI) = 0;
    iVar2 = iVar2 + 1;
  } while (iVar2 < unaff_ESI[6]);
  unaff_ESI[1] = 0;
  unaff_ESI[2] = 0;
  unaff_ESI[3] = 0;
  unaff_ESI[4] = 1;
  unaff_ESI[5] = 0;
  return;
}


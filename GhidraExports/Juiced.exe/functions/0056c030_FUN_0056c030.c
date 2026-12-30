// FUN_0056c030 at 0056c030

int FUN_0056c030(void)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_40 [16];
  
  puVar4 = local_40;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  if (DAT_0075e4a8 == (int *)0x0) {
    piVar1 = _malloc(0x18);
    *piVar1 = 0;
    piVar1[1] = 4;
    piVar1[2] = 0x40;
    piVar1[3] = 4;
    piVar1[4] = 0;
    pvVar2 = _malloc(0x100);
    piVar1[5] = (int)pvVar2;
    DAT_0075e4a8 = piVar1;
  }
  FUN_0056d600(local_40,*DAT_0075e4a8);
  return (*DAT_0075e4a8 + -1) * DAT_0075e4a8[2] + DAT_0075e4a8[5];
}


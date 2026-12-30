// FUN_00569e20 at 00569e20

undefined4 FUN_00569e20(void)

{
  int in_EAX;
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_EBX;
  void *pvVar3;
  int unaff_FS_OFFSET;
  void *local_c [3];
  
  if (in_EAX == 0) {
    pvVar3 = (void *)0x0;
  }
  else {
    iVar1 = FUN_00568b00();
    pvVar3 = _malloc(iVar1 + 1);
    FUN_005689d0();
  }
  local_c[0] = pvVar3;
  iVar1 = FUN_0057e1a0(local_c);
  if ((iVar1 != 0) && (local_c[0] = *(void **)(iVar1 + 4), local_c[0] != (void *)0x0)) {
    iVar1 = **(int **)(unaff_FS_OFFSET + 0x2c);
    if (*(int *)(iVar1 + 8) == 0) {
      uVar2 = FUN_0057df70(0xc,500,4,&LAB_00569cb0,&LAB_0056df60,FUN_00569cd0);
      *(undefined4 *)(iVar1 + 8) = uVar2;
    }
    iVar1 = FUN_0057e1a0(local_c);
    if (iVar1 != 0) {
      return *(undefined4 *)(iVar1 + 4);
    }
  }
  return unaff_EBX;
}


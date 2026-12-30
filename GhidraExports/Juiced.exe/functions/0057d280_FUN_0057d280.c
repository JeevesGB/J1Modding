// FUN_0057d280 at 0057d280

void FUN_0057d280(void)

{
  int in_EAX;
  int iVar1;
  void *pvVar2;
  int unaff_EBX;
  
  if (*(int *)(unaff_EBX + 0x4a4) != in_EAX) {
    *(int *)(unaff_EBX + 0x4a4) = in_EAX;
    if (*(void **)(unaff_EBX + 0x4a8) != (void *)0x0) {
      _free(*(void **)(unaff_EBX + 0x4a8));
    }
    if (*(int *)(unaff_EBX + 0x4a4) == 0) {
      *(undefined4 *)(unaff_EBX + 0x4a8) = 0;
      return;
    }
    iVar1 = FUN_00568aa0();
    pvVar2 = _malloc(iVar1 * 2 + 2);
    FUN_00568a60();
    *(void **)(unaff_EBX + 0x4a8) = pvVar2;
  }
  return;
}


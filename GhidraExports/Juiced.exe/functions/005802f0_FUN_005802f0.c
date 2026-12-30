// FUN_005802f0 at 005802f0

void FUN_005802f0(void)

{
  void *unaff_ESI;
  
  _free(*(void **)((int)unaff_ESI + 0x58));
  _free(unaff_ESI);
  return;
}


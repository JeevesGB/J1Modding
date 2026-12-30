// FUN_0057fc10 at 0057fc10

void FUN_0057fc10(void)

{
  int *unaff_EDI;
  
  if (*unaff_EDI == 3) {
    FUN_0040ae5b();
    return;
  }
  _free((void *)unaff_EDI[1]);
  unaff_EDI[1] = 0;
  _free(unaff_EDI);
  return;
}


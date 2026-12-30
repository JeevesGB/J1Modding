// FUN_00c4f6d1 at 00c4f6d1

undefined4 FUN_00c4f6d1(void)

{
  char cVar1;
  undefined4 in_EAX;
  char *unaff_EBX;
  char *unaff_EDI;
  
  while( true ) {
    cVar1 = *unaff_EBX;
    *unaff_EDI = cVar1;
    if (cVar1 == '\0') break;
    unaff_EBX = unaff_EBX + 1;
    unaff_EDI = unaff_EDI + 1;
  }
  unaff_EDI[1] = '\0';
  FUN_00c4eeaf();
                    /* WARNING: Treating indirect jump as return */
  return in_EAX;
}


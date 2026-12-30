// FUN_0051e860 at 0051e860

void FUN_0051e860(void)

{
  int unaff_EBX;
  int *unaff_ESI;
  int unaff_EDI;
  
  if (*(int *)(&DAT_0075a278 + unaff_EDI * 4) != unaff_EBX) {
    (**(code **)(*unaff_ESI + 0x114))();
    (**(code **)(*unaff_ESI + 0x114))();
    (**(code **)(*unaff_ESI + 0x114))();
    (**(code **)(*unaff_ESI + 0x114))();
    (**(code **)(*unaff_ESI + 0x114))();
    (**(code **)(*unaff_ESI + 0x114))();
    *(int *)(&DAT_0075a278 + unaff_EDI * 4) = unaff_EBX;
  }
  return;
}


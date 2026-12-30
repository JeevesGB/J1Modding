// FUN_00518050 at 00518050

undefined4 FUN_00518050(void)

{
  float *unaff_ESI;
  int *unaff_EDI;
  double local_8;
  
  FUN_005cac80((double)*unaff_ESI,&local_8);
  *unaff_ESI = (float)local_8;
  FUN_005cac80((double)unaff_ESI[1],&local_8);
  unaff_ESI[1] = (float)local_8;
  (**(code **)(*unaff_EDI + 0x14))();
  return 1;
}


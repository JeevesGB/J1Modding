// FUN_0057b0e0 at 0057b0e0

undefined4 __fastcall FUN_0057b0e0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *unaff_EDI;
  int local_4;
  
  if ((unaff_EDI[0xc] == 0) && (local_4 = param_1, *(int *)unaff_EDI[0xe] != 0)) {
    while( true ) {
      iVar1 = *(int *)(unaff_EDI[0xe] + 0x14);
      iVar3 = FUN_00573490(unaff_EDI[2],iVar1,&local_4,0,&DAT_006faf84);
      if ((local_4 != 0) || (iVar3 != 0)) break;
      if (*(int *)(iVar1 + 0xc) != *(int *)(iVar1 + 8)) {
        return 0;
      }
      piVar2 = (int *)unaff_EDI[0xe];
      if ((code *)piVar2[4] != (code *)0x0) {
        (*(code *)piVar2[4])(piVar2[5]);
      }
      if (0 < *piVar2 + -1) {
        _memmove((void *)piVar2[5],(void *)(piVar2[2] + piVar2[5]),(*piVar2 + -1) * piVar2[2]);
      }
      *piVar2 = *piVar2 + -1;
      if (*(int *)unaff_EDI[0xe] == 0) {
        return 0;
      }
    }
    *unaff_EDI = 0x6a;
  }
  return 0;
}


// FUN_00575bf0 at 00575bf0

undefined4 FUN_00575bf0(undefined4 *param_1,int param_2)

{
  FILE *_File;
  int iVar1;
  int *in_EAX;
  int iVar2;
  int iVar3;
  int unaff_EDI;
  
  _File = *(FILE **)(*in_EAX + 0x43c);
  iVar1 = 0;
  do {
    iVar3 = iVar1;
    if (iVar3 == 0x200) {
      *param_1 = 1;
      return 0;
    }
    iVar2 = FID_conflict__getc(_File);
    if ((iVar2 == -1) || (iVar2 == 10)) goto LAB_00575c8d;
    *(char *)(iVar3 + unaff_EDI) = (char)iVar2;
    iVar1 = iVar3 + 1;
  } while (iVar2 != 0x3d);
  *(undefined1 *)(iVar3 + unaff_EDI) = 0;
  if (iVar3 != 0) {
    iVar1 = 0;
    do {
      iVar3 = iVar1;
      if (iVar3 == 0x200) {
        *param_1 = 1;
        return 0;
      }
      iVar2 = FID_conflict__getc(_File);
      if (iVar2 == -1) {
        iVar2 = 10;
      }
      *(char *)(iVar3 + param_2) = (char)iVar2;
      iVar1 = iVar3 + 1;
    } while (iVar2 != 10);
    *(undefined1 *)(iVar3 + param_2) = 0;
    *param_1 = 0;
    return 0;
  }
LAB_00575c8d:
  *param_1 = 1;
  return 0;
}


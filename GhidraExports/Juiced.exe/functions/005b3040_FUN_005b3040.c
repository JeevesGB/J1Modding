// FUN_005b3040 at 005b3040

void FUN_005b3040(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 in_EAX;
  char *_Source;
  int iVar2;
  char *unaff_ESI;
  int *unaff_EDI;
  
  *(undefined4 *)(unaff_ESI + 0x74) = in_EAX;
  _Source = (char *)unaff_EDI[0x1e];
  if (_Source == (char *)0x0) {
    _Source = "";
  }
  _strncpy(unaff_ESI,_Source,0x40);
  unaff_ESI[0x3f] = '\0';
  *(int **)(unaff_ESI + 0x7c) = unaff_EDI;
  piVar1 = (int *)(*(int *)(*unaff_EDI + 4) + 4 + (int)unaff_EDI);
  *piVar1 = *piVar1 + 1;
  if ((param_2 != (undefined4 *)0x0) &&
     (iVar2 = *(int *)(unaff_ESI + 0x7c), *(int *)(iVar2 + 0x8c) == 0)) {
    if (iVar2 == 4) {
      iVar2 = 0;
    }
    (**(code **)*param_2)(iVar2);
  }
  unaff_ESI[0x60] = '\0';
  unaff_ESI[0x61] = '\0';
  unaff_ESI[0x62] = '\0';
  unaff_ESI[99] = '\0';
  unaff_ESI[100] = '\0';
  unaff_ESI[0x65] = '\0';
  unaff_ESI[0x66] = '\0';
  unaff_ESI[0x67] = '\0';
  unaff_ESI[0x68] = '\0';
  unaff_ESI[0x69] = '\0';
  unaff_ESI[0x6a] = '\0';
  unaff_ESI[0x6b] = '\0';
  unaff_ESI[0x6c] = '\0';
  unaff_ESI[0x6d] = '\0';
  unaff_ESI[0x6e] = '\0';
  unaff_ESI[0x6f] = '\0';
  *(undefined4 *)(unaff_ESI + 0x70) = param_1;
  return;
}


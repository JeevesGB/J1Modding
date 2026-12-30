// FUN_0057fb40 at 0057fb40

undefined4
FUN_0057fb40(int param_1,int param_2,undefined4 *param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  char *_Dest;
  int *piVar2;
  int *unaff_EDI;
  
  iVar1 = *unaff_EDI;
  piVar2 = _malloc(0x24);
  if (piVar2 == (int *)0x0) {
    _Dest = (char *)*unaff_EDI;
    _strncpy(_Dest,"Out of memory.",0x100);
    _Dest[0xff] = '\0';
    FUN_00579720(_Dest + 0x4aa);
    return 1;
  }
  *piVar2 = param_1;
  piVar2[1] = param_2;
  piVar2[2] = param_4;
  piVar2[5] = 0;
  if (param_1 == 0) {
    piVar2[6] = 1;
  }
  else {
    piVar2[6] = *(int *)(iVar1 + 0x228);
    *(int *)(iVar1 + 0x228) = *(int *)(iVar1 + 0x228) + 1;
    if (*(int *)(iVar1 + 0x228) < 2) {
      *(undefined4 *)(iVar1 + 0x228) = 2;
    }
  }
  piVar2[7] = 0;
  piVar2[4] = param_6;
  piVar2[3] = param_5;
  piVar2[8] = *(int *)(iVar1 + 0x440);
  *(int **)(iVar1 + 0x440) = piVar2;
  *param_3 = piVar2;
  return 0;
}


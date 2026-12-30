// FUN_00580ac6 at 00580ac6

void FUN_00580ac6(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int in_EAX;
  void *pvVar1;
  int iVar2;
  int unaff_EBX;
  int unaff_EBP;
  int *unaff_ESI;
  char *pcVar3;
  
  if (in_EAX < unaff_ESI[6]) {
LAB_00580b39:
    if (unaff_EBP != 0) {
      iVar2 = unaff_EBP + -1;
      do {
        *(byte *)(*unaff_ESI + unaff_ESI[2]) =
             *(byte *)(*unaff_ESI + unaff_ESI[2]) |
             ((byte)(param_3 >> ((byte)iVar2 & 0x1f)) & (byte)unaff_EBX) <<
             (7U - (char)unaff_ESI[3] & 0x1f);
        unaff_ESI[3] = unaff_ESI[3] + unaff_EBX;
        if (unaff_ESI[3] == 8) {
          unaff_ESI[2] = unaff_ESI[2] + unaff_EBX;
          unaff_ESI[3] = 0;
        }
        unaff_ESI[1] = unaff_ESI[1] + unaff_EBX;
        iVar2 = iVar2 - unaff_EBX;
        unaff_EBP = unaff_EBP - unaff_EBX;
      } while (unaff_EBP != 0);
    }
    return;
  }
  _fwprintf((FILE *)&DAT_00703090,(wchar_t *)"warning: %s\n","Buffer too small to pack bits");
  if (unaff_ESI[4] == 0) {
    pcVar3 = "Do not own input buffer: not packing";
  }
  else {
    pvVar1 = _realloc((void *)*unaff_ESI,(unaff_ESI[6] + 5) * 3 >> 1);
    if (pvVar1 != (void *)0x0) {
      iVar2 = unaff_ESI[6];
      if (iVar2 < iVar2 * 3 + 0xf >> 1) {
        do {
          *(undefined1 *)(iVar2 + (int)pvVar1) = 0;
          iVar2 = iVar2 + unaff_EBX;
        } while (iVar2 < (unaff_ESI[6] + 5) * 3 >> 1);
      }
      unaff_ESI[6] = (unaff_ESI[6] + 5) * 3 >> 1;
      *unaff_ESI = (int)pvVar1;
      goto LAB_00580b39;
    }
    pcVar3 = "Could not resize input buffer: not packing";
  }
  _fwprintf((FILE *)&DAT_00703090,(wchar_t *)"warning: %s\n",pcVar3);
  return;
}


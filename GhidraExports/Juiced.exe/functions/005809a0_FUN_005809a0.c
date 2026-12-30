// FUN_005809a0 at 005809a0

void FUN_005809a0(void)

{
  size_t in_EAX;
  void *pvVar1;
  int iVar2;
  int unaff_EBX;
  int *unaff_ESI;
  
  if (unaff_ESI[6] < (int)in_EAX) {
    _fwprintf((FILE *)&DAT_00703090,(wchar_t *)"warning: %s %d\n",
              "Packet is larger than allocated buffer: ");
    if (unaff_ESI[4] == 0) {
      _fwprintf((FILE *)&DAT_00703090,(wchar_t *)"warning: %s\n",
                "Do not own input buffer: truncating input");
      in_EAX = unaff_ESI[6];
    }
    else {
      pvVar1 = _realloc((void *)*unaff_ESI,in_EAX);
      if (pvVar1 == (void *)0x0) {
        in_EAX = unaff_ESI[6];
        _fwprintf((FILE *)&DAT_00703090,(wchar_t *)"warning: %s\n",
                  "Could not resize input buffer: truncating input");
      }
      else {
        unaff_ESI[6] = in_EAX;
        *unaff_ESI = (int)pvVar1;
      }
    }
  }
  iVar2 = 0;
  if (0 < (int)in_EAX) {
    do {
      *(undefined1 *)(iVar2 + *unaff_ESI) = *(undefined1 *)(iVar2 + unaff_EBX);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)in_EAX);
  }
  unaff_ESI[1] = in_EAX * 8;
  unaff_ESI[2] = 0;
  unaff_ESI[3] = 0;
  unaff_ESI[5] = 0;
  return;
}


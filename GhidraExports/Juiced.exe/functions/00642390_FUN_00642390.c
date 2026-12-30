// FUN_00642390 at 00642390

void FUN_00642390(int *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *_Format;
  char *pcVar4;
  
  iVar2 = *param_1;
  iVar3 = *(int *)(iVar2 + 0x14);
  if ((iVar3 < 1) || (*(int *)(iVar2 + 0x74) < iVar3)) {
    if ((*(int *)(iVar2 + 0x78) != 0) &&
       ((*(int *)(iVar2 + 0x7c) <= iVar3 && (iVar3 <= *(int *)(iVar2 + 0x80))))) {
      _Format = *(char **)(*(int *)(iVar2 + 0x78) + (iVar3 - *(int *)(iVar2 + 0x7c)) * 4);
      goto LAB_006423cd;
    }
  }
  else {
    _Format = *(char **)(*(int *)(iVar2 + 0x70) + iVar3 * 4);
LAB_006423cd:
    if (_Format != (char *)0x0) goto LAB_006423d9;
  }
  *(int *)(iVar2 + 0x18) = iVar3;
  _Format = (char *)**(undefined4 **)(iVar2 + 0x70);
LAB_006423d9:
  cVar1 = *_Format;
  pcVar4 = _Format;
  do {
    if (cVar1 == '\0') {
LAB_006423ed:
      _sprintf(param_2,_Format,*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c),
               *(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x24),
               *(undefined4 *)(iVar2 + 0x28),*(undefined4 *)(iVar2 + 0x2c),
               *(undefined4 *)(iVar2 + 0x30),*(undefined4 *)(iVar2 + 0x34));
      return;
    }
    pcVar4 = pcVar4 + 1;
    if (cVar1 == '%') {
      if (*pcVar4 == 's') {
        _sprintf(param_2,_Format,iVar2 + 0x18);
        return;
      }
      goto LAB_006423ed;
    }
    cVar1 = *pcVar4;
  } while( true );
}


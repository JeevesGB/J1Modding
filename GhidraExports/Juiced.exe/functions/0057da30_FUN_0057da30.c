// FUN_0057da30 at 0057da30

int FUN_0057da30(void)

{
  int *piVar1;
  char *buf;
  void *_Dst;
  uint len;
  u_short uVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (2 < *(int *)(in_EAX + 0x78)) {
    while (uVar2 = ntohs(**(u_short **)(in_EAX + 0x74)), uVar2 < 0x1001) {
      len = (uint)uVar2;
      if (*(int *)(in_EAX + 0x78) < (int)len) {
        return 0;
      }
      buf = *(char **)(in_EAX + 0x74);
      switch(buf[2]) {
      case '\x01':
        iVar4 = FUN_0057d660();
        break;
      case '\x02':
        iVar4 = FUN_0057d960(buf + 3,len - 3);
        break;
      case '\x03':
        iVar3 = send(*(SOCKET *)(in_EAX + 0x4ac),buf,len,0);
        if (iVar3 < 1) {
          return 3;
        }
        break;
      case '\x04':
        if ((int)(len - 3) < 6) {
          iVar4 = 4;
        }
        else {
          iVar4 = FUN_0057c230(CONCAT22((short)((uint)buf >> 0x10),*(undefined2 *)(buf + 7)));
          if (iVar4 == -1) {
            iVar4 = 0;
          }
          else {
            FUN_0057c270();
            iVar4 = 0;
          }
        }
        break;
      case '\x05':
        iVar4 = FUN_0057d880();
        break;
      case '\x06':
        iVar4 = FUN_0057d750();
      }
      piVar1 = (int *)(in_EAX + 0x78);
      *piVar1 = *piVar1 - len;
      if ((*piVar1 != 0) && (_Dst = *(void **)(in_EAX + 0x74), _Dst != (void *)0x0)) {
        _memmove(_Dst,(void *)(len + (int)_Dst),*(size_t *)(in_EAX + 0x78));
      }
      if (iVar4 != 0) goto LAB_0057db53;
      if (*(int *)(in_EAX + 0x78) < 3) {
        return 0;
      }
    }
    iVar4 = 4;
LAB_0057db53:
    FUN_0057c6e0();
  }
  return iVar4;
}


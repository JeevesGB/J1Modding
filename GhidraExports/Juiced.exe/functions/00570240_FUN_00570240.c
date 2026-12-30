// FUN_00570240 at 00570240

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00570240(void)

{
  int iVar1;
  ulong uVar2;
  hostent *phVar3;
  int unaff_ESI;
  char *cp;
  WSADATA local_194;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if (*(code **)(unaff_ESI + 0x38) != (code *)0x0) {
    (**(code **)(unaff_ESI + 0x38))
              (*(undefined4 *)(unaff_ESI + 4),*(undefined4 *)(unaff_ESI + 0x10),0,0,0,
               *(undefined4 *)(unaff_ESI + 200),*(undefined4 *)(unaff_ESI + 0xcc),
               *(undefined4 *)(unaff_ESI + 0xd0),*(undefined4 *)(unaff_ESI + 0xd4),
               *(undefined4 *)(unaff_ESI + 0x40));
  }
  WSAStartup(0x101,&local_194);
  iVar1 = FUN_00570160();
  if (iVar1 == 0) {
    *(undefined4 *)(unaff_ESI + 0xc0) = 1;
    *(undefined4 *)(unaff_ESI + 0x34) = 3;
    return;
  }
  cp = *(char **)(unaff_ESI + 300);
  if ((*(char **)(unaff_ESI + 300) == (char *)0x0) &&
     (cp = DAT_007a32f8, DAT_007a32f8 == (char *)0x0)) {
    cp = *(char **)(unaff_ESI + 0x18);
  }
  uVar2 = inet_addr(cp);
  *(ulong *)(unaff_ESI + 0x1c) = uVar2;
  if (uVar2 == 0xffffffff) {
    phVar3 = gethostbyname(cp);
    if (phVar3 == (hostent *)0x0) {
      *(undefined4 *)(unaff_ESI + 0xc0) = 1;
      *(undefined4 *)(unaff_ESI + 0x34) = 4;
      return;
    }
    *(undefined4 *)(unaff_ESI + 0x1c) = *(undefined4 *)*phVar3->h_addr_list;
  }
  *(undefined4 *)(unaff_ESI + 0x10) = 1;
  if (*(code **)(unaff_ESI + 0x38) != (code *)0x0) {
    (**(code **)(unaff_ESI + 0x38))
              (*(undefined4 *)(unaff_ESI + 4),1,0,0,0,*(undefined4 *)(unaff_ESI + 200),
               *(undefined4 *)(unaff_ESI + 0xcc),*(undefined4 *)(unaff_ESI + 0xd0),
               *(undefined4 *)(unaff_ESI + 0xd4),*(undefined4 *)(unaff_ESI + 0x40));
  }
  return;
}


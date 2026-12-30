// FUN_00560e60 at 00560e60

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00560e60(void)

{
  u_short uVar1;
  hostent *phVar2;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  char local_84 [128];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if (*(int *)(unaff_EDI + 0x454) != 0) {
    gethostname(local_84,0x80);
    phVar2 = gethostbyname(local_84);
    *unaff_ESI = 0;
    unaff_ESI[1] = 0;
    unaff_ESI[2] = 0;
    unaff_ESI[3] = 0;
    *(undefined2 *)unaff_ESI = 2;
    unaff_ESI[1] = *(undefined4 *)*phVar2->h_addr_list;
    uVar1 = (**(code **)(**(int **)(unaff_EDI + 0x454) + 0x40))();
    uVar1 = htons(uVar1);
    *(u_short *)((int)unaff_ESI + 2) = uVar1;
  }
  return;
}


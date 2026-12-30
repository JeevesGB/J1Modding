// FUN_004b6950 at 004b6950

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004b6950(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 local_24 [32];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  _DAT_0079d7ec = 0;
  iVar4 = 8;
  iVar3 = DAT_00727c20;
  do {
    iVar1 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + iVar4);
    if ((((*(int *)(iVar1 + 0x5c) != 0) && (40000 < *(int *)(*(int *)(iVar3 + 4) + 0xc))) &&
        (piVar2 = *(int **)(iVar3 + 0x84), 1 < (uint)(piVar2[1] - *piVar2 >> 2))) &&
       ((((uint)(piVar2[1] - *piVar2 >> 2) < 0x37 &&
         (0x11 - *(short *)(iVar1 + 0x78) < *(int *)(iVar1 + 0x2cc))) &&
        (*(int *)(iVar1 + 0x2d0) < 3)))) {
      *(undefined4 *)(iVar1 + 0x2cc) = 0;
      FUN_0059c000("%s (%s)",iVar1 + 0xde,(&PTR_s_Player_s_crew_00717730)[*(short *)(iVar1 + 0x78)])
      ;
      thunk_FUN_0105d8d0(0,local_24,(int)*(short *)(iVar1 + 0x78),4,(int)*(short *)(iVar1 + 0x78),5,
                         &DAT_0075fdb0,&DAT_0075ef5c,&DAT_0075ef6c,0,0);
      iVar3 = DAT_00727c20;
    }
    iVar4 = iVar4 + 4;
  } while (iVar4 < 0x2c);
  return;
}


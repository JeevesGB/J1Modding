// FUN_00f97dfc at 00f97dfc

char * FUN_00f97dfc(char *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_c;
  int local_8;
  
  local_c = 0;
  uVar1 = (*(code *)0x8bffff34)(0,&local_c,0,0);
  local_8 = (*(code *)0xe818244c)(0x3100,0,uVar1);
  if ((local_8 == 0) || (param_2 < local_8 + 0xe)) {
    *param_1 = '\0';
  }
  else {
    iVar2 = (*(code *)0x8db8048b)(local_c);
    *(undefined1 *)(local_c + -2 + iVar2) = 0;
    uVar1 = (*(code *)0x8bffff34)();
    _sprintf(param_1,&LAB_004161d4,local_c,uVar1);
  }
  if (local_c != 0) {
    (*(code *)0x8438b00)(local_c);
  }
  return param_1;
}


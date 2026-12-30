// FUN_004bbf00 at 004bbf00

void __fastcall FUN_004bbf00(undefined4 param_1,int param_2)

{
  int iVar1;
  int *in_EAX;
  
  iVar1 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 8 + *in_EAX * 4);
  *(undefined4 *)(iVar1 + 0x2d4) = 0;
  *(undefined4 *)(iVar1 + 0x2d8) = 0;
  in_EAX[param_2 + 0x15] = 1;
  switch(param_2) {
  case 0:
    thunk_FUN_0042016c((float)*in_EAX,0,0);
    return;
  case 1:
    break;
  case 2:
    thunk_FUN_0042016c((float)*in_EAX,0,0);
    return;
  case 3:
    break;
  default:
    goto switchD_004bbf2e_default;
  }
  thunk_FUN_0042016c((float)*in_EAX,0,0);
switchD_004bbf2e_default:
  return;
}


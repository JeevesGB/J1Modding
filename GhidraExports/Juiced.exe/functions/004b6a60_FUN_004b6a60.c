// FUN_004b6a60 at 004b6a60

void __fastcall FUN_004b6a60(int param_1)

{
  float fVar1;
  undefined4 in_EAX;
  undefined4 uVar2;
  
  switch(*(undefined4 *)(param_1 + 0x808)) {
  case 0:
    thunk_FUN_01063620();
    return;
  case 1:
    FUN_004b6cc0();
    return;
  case 2:
    FUN_004b6da0();
    return;
  case 3:
  case 4:
  case 6:
  case 7:
    return;
  case 5:
    FUN_004b6f20();
    return;
  case 8:
    FUN_004b7070();
    return;
  case 9:
    FUN_004b7390(in_EAX);
    return;
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    goto switchD_004b6a7b_caseD_a;
  case 0x10:
    uVar2 = *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x80) + 8 + *(int *)(param_1 + 0x834) * 4);
    fVar1 = (float)(DAT_00717ec4 + -0x14);
    break;
  case 0x11:
    uVar2 = *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x80) + 8 + *(int *)(param_1 + 0x834) * 4);
    fVar1 = (float)(DAT_00717ec8 + -0x14);
    break;
  case 0x12:
    FUN_004a6d50(*(undefined4 *)(*(int *)(SUB_0075dc74 + 0x80) + 8 + *(int *)(param_1 + 0x834) * 4),
                 (float)(DAT_00717ed0 + -0x14));
    FUN_004bbcc0();
    FUN_004b68f0();
  case 0x13:
    uVar2 = *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x80) + 8 + *(int *)(param_1 + 0x834) * 4);
    fVar1 = (float)(DAT_00717ecc + -0x14);
    break;
  default:
    return;
  }
  FUN_004a6d50(uVar2,fVar1);
  FUN_004bbcc0();
switchD_004b6a7b_caseD_a:
  FUN_004b68f0();
  return;
}


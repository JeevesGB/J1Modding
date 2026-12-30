// FUN_00548320 at 00548320

void __fastcall FUN_00548320(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_EAX;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = *param_2;
  iVar2 = param_2[1];
  uVar3 = *(undefined4 *)(iVar2 + 4 + param_1 * 4);
  switch(param_1) {
  case 0:
    local_10 = param_2[3];
    local_4 = *(undefined4 *)(iVar2 + 0x18);
    local_c = param_2[4];
    local_8 = *(undefined4 *)(iVar2 + 0x14);
    break;
  case 1:
    local_10 = *(undefined4 *)(iVar2 + 0x14);
    local_4 = *(undefined4 *)(iVar2 + 0x18);
    local_c = param_2[4];
    local_8 = param_2[5];
    break;
  case 2:
    local_10 = param_2[3];
    local_4 = param_2[6];
    local_c = *(undefined4 *)(iVar2 + 0x18);
    local_8 = *(undefined4 *)(iVar2 + 0x14);
    break;
  case 3:
    local_10 = *(undefined4 *)(iVar2 + 0x14);
    local_4 = param_2[6];
    local_c = *(undefined4 *)(iVar2 + 0x18);
    local_8 = param_2[5];
  }
  in_EAX[2] = iVar2;
  in_EAX[1] = uVar3;
  *in_EAX = uVar1;
  in_EAX[3] = local_10;
  in_EAX[4] = local_c;
  in_EAX[6] = local_4;
  in_EAX[5] = local_8;
  return;
}


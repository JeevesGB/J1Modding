// FUN_0051ad50 at 0051ad50

undefined4 FUN_0051ad50(int *param_1)

{
  int *piVar1;
  int in_EAX;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_EBX;
  undefined4 *unaff_ESI;
  int *piVar4;
  int *local_24;
  int *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined **local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  int *local_4;
  
  piVar1 = param_1;
  iVar3 = DAT_0075e02c + 1;
  local_24 = (int *)0x0;
  local_1c = 0;
  local_14 = &PTR_LAB_006f68cc;
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = iVar3;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  local_10 = 0;
  local_c = 0;
  local_8 = DAT_0075e02c;
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = iVar3;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  local_4 = (int *)0x0;
  if (DAT_0075e114 == 0) {
    DAT_0075e02c = iVar3;
    FUN_0059ad40("procedural texture generation expected only with -l");
    *(int *)(in_EAX + 0xc) = *(int *)(in_EAX + 0xc) + 1;
    local_18 = 0;
    FUN_005dd1b0(*(undefined4 *)(in_EAX + 4),*(undefined4 *)(in_EAX + 8),0,0,0,&param_1,&local_18);
    *(int *)(in_EAX + 0xc) = *(int *)(in_EAX + 0xc) + -1;
    uVar2 = (**(code **)(*param_1 + 0x44))(param_1,unaff_ESI[6]);
    (**(code **)(*local_4 + 0xf8))(local_4,uVar2,"tx_1_0",0,&stack0xffffffd4,&local_24,0);
    (**(code **)(*local_20 + 8))(local_20);
  }
  else {
    DAT_0075e02c = iVar3;
    *(int *)(in_EAX + 0xc) = *(int *)(in_EAX + 0xc) + 1;
    FUN_005dc7a2(*(undefined4 *)(in_EAX + 4),*(undefined4 *)(in_EAX + 8),0,&local_14,unaff_ESI[6],
                 "tx_1_0",0,&local_24,&local_1c,0);
    *(int *)(in_EAX + 0xc) = *(int *)(in_EAX + 0xc) + -1;
  }
  piVar4 = local_24;
  uVar2 = (**(code **)(*local_24 + 0xc))(local_24,&local_20);
  FUN_005dd0fe(uVar2,piVar4);
  iVar3 = unaff_ESI[7];
  if (iVar3 == 7) {
    FUN_005da51b(*piVar1,*unaff_ESI,unaff_ESI[1],unaff_ESI[1],0,0x15,1,unaff_EBX + 0x15);
    FUN_005db474(unaff_EBX[0x15],local_24);
    unaff_EBX[5] = 7;
  }
  else if (iVar3 == 8) {
    FUN_005da5f4(*piVar1,*unaff_ESI,unaff_ESI[1],unaff_ESI[2],unaff_ESI[3],0,0x15,1,unaff_EBX + 0x15
                );
    FUN_005db4a0(unaff_EBX[0x15],local_24);
    unaff_EBX[5] = 8;
  }
  else if (iVar3 == 9) {
    FUN_005da58b(*piVar1,*unaff_ESI,unaff_ESI[3],0,0x15,1,unaff_EBX + 0x15);
    FUN_005db48a(unaff_EBX[0x15],local_24);
    unaff_EBX[5] = 9;
  }
  (**(code **)(*(int *)piVar1[2] + 0xd0))((int *)piVar1[2],*unaff_EBX,unaff_EBX[0x15]);
  uVar2 = FUN_0051ac10(piVar1,unaff_ESI);
  if (unaff_EBX[5] == 8) {
    FUN_005da0f9(uVar2,4,unaff_EBX[0x15],0,0);
  }
  else {
    FUN_005dc728(uVar2,4,unaff_EBX[0x15],0);
  }
  if (local_20 != (int *)0x0) {
    FUN_0059ade0();
  }
  return 1;
}


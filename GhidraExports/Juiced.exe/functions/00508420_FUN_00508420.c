// FUN_00508420 at 00508420

undefined4
FUN_00508420(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,undefined4 *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *in_EAX;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  bool bVar7;
  
  puVar3 = param_5;
  while( true ) {
    piVar4 = (int *)*in_EAX;
    uVar6 = 0;
    if (in_EAX[1] - (int)piVar4 >> 2 != 0) {
      do {
        if ((*(undefined4 **)(*piVar4 + 0x28) == puVar3) && (*(int *)(*piVar4 + 0xc) == param_4)) {
          iVar2 = *(int *)(*in_EAX + uVar6 * 4);
          if (param_3 <= *(uint *)(iVar2 + 8)) {
            return *(undefined4 *)(*in_EAX + uVar6 * 4);
          }
          FUN_0051bdd0(iVar2,param_3);
          return *(undefined4 *)(*in_EAX + uVar6 * 4);
        }
        uVar6 = uVar6 + 1;
        piVar4 = piVar4 + 1;
      } while (uVar6 < (uint)(in_EAX[1] - *in_EAX >> 2));
    }
    puVar5 = (undefined4 *)FUN_0059af90();
    bVar7 = DAT_0075e73c != 0;
    if (bVar7) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    puVar5 = (undefined4 *)(**(code **)(*(int *)*puVar5 + 4))(0x2c,8);
    if (puVar5 == (undefined4 *)0x0) break;
    if (bVar7) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      *puVar5 = 0;
      puVar5[1] = 0;
      FUN_0051bd10(param_3);
      puVar5[10] = puVar3;
    }
    puVar5[10] = puVar3;
    puVar1 = (undefined4 *)in_EAX[1];
    param_5 = puVar5;
    if (puVar1 == (undefined4 *)in_EAX[3]) {
      FUN_00596120(puVar1,&param_5,1,1);
    }
    else {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = puVar5;
      }
      in_EAX[1] = in_EAX[1] + 4;
    }
  }
                    /* WARNING: Subroutine does not return */
  __break();
}


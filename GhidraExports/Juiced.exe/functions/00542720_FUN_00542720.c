// FUN_00542720 at 00542720

int FUN_00542720(int *param_1,uint param_2,int param_3,int param_4)

{
  int *piVar1;
  int *in_EAX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  undefined4 uStack_8;
  undefined1 auStack_4 [4];
  
  while( true ) {
    puVar2 = (undefined4 *)*in_EAX;
    uVar6 = 0;
    if (in_EAX[1] - (int)puVar2 >> 2 != 0) {
      do {
        iVar5 = *(int *)*puVar2;
        if ((((*(int *)(iVar5 + 0x10) != 0) && (param_4 == *(int *)(iVar5 + 0x14))) &&
            (param_2 < (uint)(*(int *)(iVar5 + 4) - *(int *)(iVar5 + 8)))) &&
           (*(int *)(iVar5 + 0xc) == param_3)) {
          param_1[1] = *(int *)(**(int **)(*in_EAX + uVar6 * 4) + 8);
          *param_1 = **(int **)(*in_EAX + uVar6 * 4);
          piVar4 = (int *)(**(int **)(*in_EAX + uVar6 * 4) + 8);
          *piVar4 = *piVar4 + param_2;
          return *(int *)(*param_1 + 0xc) * param_1[1] + *(int *)(*(int *)(*in_EAX + uVar6 * 4) + 4)
          ;
        }
        uVar6 = uVar6 + 1;
        puVar2 = puVar2 + 1;
      } while (uVar6 < (uint)(in_EAX[1] - *in_EAX >> 2));
    }
    puVar2 = (undefined4 *)FUN_0059af90();
    bVar7 = DAT_0075e73c != 0;
    if (bVar7) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    puVar2 = (undefined4 *)(**(code **)(*(int *)*puVar2 + 4))(8,8);
    if (puVar2 == (undefined4 *)0x0) break;
    if (bVar7) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    puVar3 = (undefined4 *)FUN_0059af90();
    bVar7 = DAT_0075e73c != 0;
    if (bVar7) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    piVar4 = (int *)(**(code **)(*(int *)*puVar3 + 4))(0x18,8);
    if (piVar4 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar7) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar1 = (int *)in_EAX[4];
      *piVar4 = 0;
      piVar4[2] = 0;
      piVar4[4] = 0;
      piVar4[5] = param_4;
      piVar4[3] = param_3;
      piVar4[1] = 0x8000;
      (**(code **)(*piVar1 + 0x68))
                (piVar1,param_3 << 0xf,(-(param_4 != 0) & 0x10U) + 8,0,1,piVar4,0);
    }
    *puVar2 = piVar4;
    piVar1 = (int *)*piVar4;
    uStack_8 = 0;
    if ((piVar1 != (int *)0x0) &&
       (iVar5 = (**(code **)(*piVar1 + 0x2c))(piVar1,piVar4[3] * piVar4[2],0,&uStack_8,0x800),
       iVar5 == 0)) {
      piVar4[4] = 1;
    }
    puVar2[1] = uStack_8;
    puVar3 = (undefined4 *)in_EAX[1];
    if (puVar3 == (undefined4 *)in_EAX[3]) {
      FUN_00596120(puVar3,auStack_4,1,1);
    }
    else {
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = puVar2;
      }
      in_EAX[1] = in_EAX[1] + 4;
    }
  }
                    /* WARNING: Subroutine does not return */
  __break();
}


// FUN_0057b6f0 at 0057b6f0

undefined4 FUN_0057b6f0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  SOCKET s;
  undefined4 *puVar6;
  int iVar7;
  __time32_t _Var8;
  
  piVar4 = param_1;
  iVar7 = *param_1;
  if (*(int *)(iVar7 + 0x220) != -1) {
    param_1 = (int *)0x0;
    iVar5 = FUN_0056e020(*(int *)(iVar7 + 0x220),&param_1,0,0);
    if (((iVar5 == 1) && (param_1 != (int *)0x0)) &&
       (s = accept(*(SOCKET *)(iVar7 + 0x220),(sockaddr *)0x0,(int *)0x0), s != 0xffffffff)) {
      puVar6 = (undefined4 *)FUN_0057b820(0xffffffff,0);
      if (puVar6 == (undefined4 *)0x0) {
        closesocket(s);
      }
      else {
        *puVar6 = 0x68;
        puVar6[2] = s;
        param_1 = (int *)0x1;
        ioctlsocket(s,-0x7ffb9982,(u_long *)&param_1);
        FUN_0057b5a0();
      }
    }
  }
  piVar3 = *(int **)(iVar7 + 0x450);
  do {
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    piVar2 = (int *)piVar3[0xf];
    if (*piVar3 == 0x69) {
LAB_0057b7c3:
      iVar7 = FUN_0057b180(piVar4,piVar3);
    }
    else {
      if (piVar3[1] == 0) {
        iVar7 = FUN_0057aed0(piVar4);
      }
      else {
        iVar7 = FUN_0057ac60();
      }
      if ((iVar7 == 0) && (*piVar3 == 0x69)) goto LAB_0057b7c3;
    }
    if (((*piVar3 == 0x6a) || (iVar7 != 0)) ||
       (_Var8 = FID_conflict___time32((__time32_t *)0x0), piVar1 = piVar3 + 4, piVar3 = piVar2,
       *piVar1 < _Var8)) {
      FUN_0057b4f0();
      piVar3 = piVar2;
    }
  } while( true );
}


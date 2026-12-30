// FUN_0059ccd0 at 0059ccd0

undefined4 __thiscall FUN_0059ccd0(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = *(undefined4 **)param_1[3];
  do {
    if (puVar1 == (undefined4 *)param_1[3]) {
LAB_0059ccfd:
      puVar1 = (undefined4 *)param_1[3];
      puVar2 = (undefined4 *)*puVar1;
      while (puVar3 = puVar2, puVar3 != puVar1) {
        puVar2 = (undefined4 *)*puVar3;
        if (param_2 == puVar3[2]) {
          puVar3 = (undefined4 *)puVar3[1];
          *puVar3 = puVar2;
          puVar2[1] = puVar3;
          FUN_0059ade0();
        }
      }
      FUN_0059ade0();
      return 0;
    }
    if ((puVar1[2] == param_2) && ((undefined4 *)param_1[8] == puVar1)) {
      (**(code **)(*param_1 + 0xc))(1);
      goto LAB_0059ccfd;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}


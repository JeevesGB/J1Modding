// FUN_00564490 at 00564490

void FUN_00564490(int *param_1,undefined4 param_2,uint param_3,char param_4)

{
  int *piVar1;
  undefined4 *in_EAX;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  piVar1 = param_1;
  param_1 = (int *)((param_1[1] - *param_1) / 0x30);
  piVar3 = (int *)&param_3;
  if (param_3 <= param_1) {
    piVar3 = (int *)&param_1;
  }
  iVar4 = *piVar3 + (int)param_1;
  if (iVar4 == 0) {
    param_1 = (int *)0x0;
  }
  else {
    param_1 = (int *)FUN_004eea60(iVar4 * 0x30);
  }
  puVar2 = (undefined4 *)FUN_00564600(param_2);
  if (param_3 == 1) {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *in_EAX;
      puVar2[1] = in_EAX[1];
      puVar2[2] = in_EAX[2];
      puVar2[3] = in_EAX[3];
      puVar2[4] = in_EAX[4];
      puVar2[5] = in_EAX[5];
      puVar2[6] = in_EAX[6];
      FUN_005646c0();
      puVar2[0xb] = in_EAX[0xb];
    }
    puVar2 = puVar2 + 0xc;
  }
  else {
    puVar2 = (undefined4 *)FUN_00564660();
  }
  if (param_4 == '\0') {
    puVar2 = (undefined4 *)FUN_00564600(piVar1[1]);
  }
  FUN_00563a70();
  piVar1[1] = (int)puVar2;
  *piVar1 = (int)param_1;
  piVar1[3] = iVar4 * 0x30 + (int)param_1;
  return;
}


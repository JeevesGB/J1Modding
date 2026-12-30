// FUN_005889c0 at 005889c0

undefined4 FUN_005889c0(int *param_1,float param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iStack_4;
  
  piVar2 = param_1;
  switch(param_2) {
  case 4.2039e-45:
    *param_3 = param_1[2];
    return 0;
  case 5.60519e-45:
    iVar3 = *param_3;
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    else if (10 < iVar3) {
      iVar3 = 10;
    }
    iVar3 = *(int *)(*(int *)*param_1 + 0x70 + iVar3 * 4);
    param_1[0x43] = iVar3;
    param_1[0x44] = iVar3;
    return 0;
  default:
    _fwprintf((FILE *)&DAT_00703090,(wchar_t *)"warning: %s %d\n","Unknown nb_ctl request: ",param_2
             );
    return 0xffffffff;
  case 8.40779e-45:
  case 1.12104e-44:
    iVar3 = *param_3;
    param_1[0x43] = iVar3;
    param_1[0x44] = iVar3;
    return 0;
  case 9.80909e-45:
  case 1.26117e-44:
    *param_3 = param_1[0x43];
    return 0;
  case 1.68156e-44:
    param_1[0x38] = *param_3;
    return 0;
  case 1.82169e-44:
    *param_3 = param_1[0x38];
    return 0;
  case 1.96182e-44:
    param_1[0x36] = *param_3;
    return 0;
  case 2.10195e-44:
    *param_3 = param_1[0x36];
    return 0;
  case 2.24208e-44:
    iVar3 = *param_3;
    param_1[0x40] = iVar3;
    if (iVar3 < 1) {
      param_1[0x40] = 1;
      return 0;
    }
    break;
  case 2.38221e-44:
    *param_3 = param_1[0x40];
    return 0;
  case 2.52234e-44:
    iVar3 = *param_3;
    param_2 = 1.4013e-44;
    while( true ) {
      (**(code **)(*piVar2 + 0x2c))(piVar2,4,&param_2);
      (**(code **)(*piVar2 + 0x2c))(piVar2,0x13,&param_1);
      if ((int)param_1 <= iVar3) break;
      param_2 = (float)((int)param_2 + -1);
      if ((int)param_2 < 0) {
        return 0;
      }
    }
    break;
  case 2.66247e-44:
    iVar3 = *(int *)(param_1[0x42] + param_1[0x43] * 4);
    if (iVar3 != 0) {
      *param_3 = (*(int *)(iVar3 + 0x3c) * param_1[0x41]) / param_1[2];
      return 0;
    }
    *param_3 = (param_1[0x41] * 5) / param_1[2];
    return 0;
  case 3.36312e-44:
    param_1[0x41] = *param_3;
    return 0;
  case 3.50325e-44:
    *param_3 = param_1[0x41];
    return 0;
  case 3.64338e-44:
    iVar3 = 0;
    param_1[0xb] = 1;
    param_1[1] = 1;
    if (0 < param_1[6]) {
      do {
        iVar1 = iVar3 + 1;
        *(float *)(param_1[0x25] + iVar3 * 4) = ((float)iVar1 * 3.1415927) / (float)(param_1[6] + 1)
        ;
        iVar3 = iVar1;
      } while (iVar1 < param_1[6]);
    }
    iVar3 = 0;
    if (0 < param_1[6]) {
      do {
        *(undefined4 *)(param_1[0x33] + iVar3 * 4) = 0;
        *(undefined4 *)(param_1[0x30] + iVar3 * 4) = 0;
        *(undefined4 *)(param_1[0x32] + iVar3 * 4) = 0;
        *(undefined4 *)(param_1[0x31] + iVar3 * 4) = 0;
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_1[6]);
    }
    iVar3 = 0;
    if (0 < param_1[7]) {
      do {
        *(undefined4 *)(param_1[0x1b] + iVar3 * 4) = 0;
        *(undefined4 *)(param_1[0x17] + iVar3 * 4) = 0;
        *(undefined4 *)(param_1[0x1d] + iVar3 * 4) = 0;
        *(undefined4 *)(param_1[0x19] + iVar3 * 4) = 0;
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_1[7]);
      return 0;
    }
    break;
  case 4.06377e-44:
    *param_3 = param_1[0x37];
    break;
  case 4.2039e-44:
    param_1[0x39] = *param_3;
    return 0;
  case 4.34403e-44:
    *param_3 = param_1[0x39];
    return 0;
  case 4.48416e-44:
    param_1[0x3c] = *param_3;
    param_1[0x38] = 1;
    iVar3 = *param_3;
    param_1 = (int *)0xa;
    do {
      (**(code **)(*piVar2 + 0x2c))(piVar2,4,&param_1);
      (**(code **)(*piVar2 + 0x2c))(piVar2,0x13,&iStack_4);
      if (iStack_4 <= iVar3) break;
      param_1 = (int *)((int)param_1 + -1);
    } while (-1 < (int)param_1);
    param_2 = (float)(int)param_1;
    if (param_2 < 0.0) {
      param_2 = 0.0;
    }
    (**(code **)(*piVar2 + 0x2c))(piVar2,0xe,&param_2);
    piVar2[0x3f] = 0;
    piVar2[0x3d] = 0;
    piVar2[0x3e] = 0;
    return 0;
  case 4.62428e-44:
    *param_3 = param_1[0x3c];
    return 0;
  case 4.76441e-44:
    param_1[0x3a] = *param_3;
    return 0;
  case 4.90454e-44:
    *param_3 = param_1[0x3a];
    return 0;
  case 1.4013e-43:
    iVar3 = 0;
    if (0 < param_1[4]) {
      do {
        param_3[iVar3] = *(int *)(param_1[0x34] + iVar3 * 4);
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_1[4]);
      return 0;
    }
    break;
  case 1.41531e-43:
    iVar3 = 0;
    if (0 < param_1[2]) {
      do {
        param_3[iVar3] = *(int *)(param_1[0x1a] + iVar3 * 4);
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_1[2]);
      return 0;
    }
    break;
  case 1.42932e-43:
    iVar3 = 0;
    if (0 < param_1[2]) {
      do {
        param_3[iVar3] = *(int *)(param_1[0x1f] + iVar3 * 4);
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_1[2]);
      return 0;
    }
  }
  return 0;
}


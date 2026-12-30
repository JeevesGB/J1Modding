// FUN_005b5250 at 005b5250

void FUN_005b5250(float param_1)

{
  float fVar1;
  undefined4 *unaff_ESI;
  
  if ((float)unaff_ESI[4] <= 0.0) {
    if (unaff_ESI[1] != 0) {
      unaff_ESI[9] = 0;
      unaff_ESI[0xb] = 0;
      unaff_ESI[2] = 0;
      unaff_ESI[4] = unaff_ESI[3];
      unaff_ESI[6] = unaff_ESI[5];
      return;
    }
    unaff_ESI[4] = 0;
    FUN_0042e4f0(0);
    unaff_ESI[9] = 0x3f800000;
    if (unaff_ESI[2] != 0) {
      unaff_ESI[10] = 0;
      unaff_ESI[0xb] = 0;
      unaff_ESI[0xc] = 0xc47a0000;
      unaff_ESI[0xd] = 0xc47a0000;
      return;
    }
    unaff_ESI[10] = 0x3f800000;
    unaff_ESI[0xc] = 0;
    unaff_ESI[0xd] = 0;
    unaff_ESI[0xb] = 0x3f800000;
  }
  else {
    unaff_ESI[9] = 1.0 - (float)unaff_ESI[4] / (float)unaff_ESI[3];
    fVar1 = (float)unaff_ESI[9];
    if (0.0 <= fVar1) {
      if (1.0 < fVar1) {
        fVar1 = 1.0;
      }
    }
    else {
      fVar1 = 0.0;
    }
    unaff_ESI[9] = fVar1;
    switch(*unaff_ESI) {
    case 1:
      if (unaff_ESI[2] == 0) {
        unaff_ESI[0xd] = 0;
        unaff_ESI[0xc] = -((1.0 - (float)unaff_ESI[9]) * (float)unaff_ESI[7]);
      }
      else {
        unaff_ESI[0xd] = 0;
        unaff_ESI[0xc] = -((float)unaff_ESI[7] * (float)unaff_ESI[9]);
      }
      break;
    case 2:
      if (unaff_ESI[2] == 0) {
        unaff_ESI[0xd] = 0;
        unaff_ESI[0xc] = (1.0 - (float)unaff_ESI[9]) * (float)unaff_ESI[7];
      }
      else {
        unaff_ESI[0xd] = 0;
        unaff_ESI[0xc] = (float)unaff_ESI[7] * (float)unaff_ESI[9];
      }
      break;
    case 3:
      if (unaff_ESI[2] == 0) {
        unaff_ESI[0xc] = 0;
        unaff_ESI[0xd] = -((1.0 - (float)unaff_ESI[9]) * (float)unaff_ESI[8]);
      }
      else {
        unaff_ESI[0xc] = 0;
        unaff_ESI[0xd] = -((float)unaff_ESI[8] * (float)unaff_ESI[9]);
      }
      break;
    case 4:
      if (unaff_ESI[2] == 0) {
        unaff_ESI[0xc] = 0;
        unaff_ESI[0xd] = (1.0 - (float)unaff_ESI[9]) * (float)unaff_ESI[8];
      }
      else {
        unaff_ESI[0xc] = 0;
        unaff_ESI[0xd] = (float)unaff_ESI[8] * (float)unaff_ESI[9];
      }
      break;
    case 10:
      if (unaff_ESI[2] == 0) {
        unaff_ESI[10] = unaff_ESI[9];
      }
      else {
        unaff_ESI[10] = 1.0 - (float)unaff_ESI[9];
      }
    case 9:
      unaff_ESI[0xc] = 0;
      unaff_ESI[0xd] = 0;
      if (unaff_ESI[2] == 0) {
        unaff_ESI[0xb] = unaff_ESI[9];
      }
      else {
        unaff_ESI[0xb] = 1.0 - (float)unaff_ESI[9];
      }
      break;
    case 0x11:
      unaff_ESI[0xd] = 0;
      if (unaff_ESI[2] == 0) {
        unaff_ESI[0xb] = 1.0 - (float)unaff_ESI[9];
      }
      else {
        unaff_ESI[0xb] = unaff_ESI[9];
      }
      unaff_ESI[0xe] = 0xffffffff;
      FUN_0042e4f0(unaff_ESI[0xb]);
    }
    if ((float)unaff_ESI[6] <= 0.0) {
      unaff_ESI[4] = (float)unaff_ESI[4] - param_1;
      return;
    }
    fVar1 = (float)unaff_ESI[6];
    unaff_ESI[6] = fVar1 - param_1;
    if (fVar1 - param_1 < 0.0) {
      unaff_ESI[6] = 0;
      return;
    }
  }
  return;
}


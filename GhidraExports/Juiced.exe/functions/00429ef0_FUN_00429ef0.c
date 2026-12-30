// FUN_00429ef0 at 00429ef0

void __thiscall FUN_00429ef0(float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float *unaff_ESI;
  
  *unaff_ESI = param_2 + *unaff_ESI;
  unaff_ESI[(int)unaff_ESI[1] * 8 + 3] = param_1;
  unaff_ESI[(int)unaff_ESI[1] * 8 + 4] = param_4;
  unaff_ESI[(int)unaff_ESI[1] * 8 + 2] = param_3;
  fVar1 = unaff_ESI[1];
  if ((undefined2 *)unaff_ESI[(int)fVar1 * 8 + 5] != (undefined2 *)unaff_ESI[(int)fVar1 * 8 + 6]) {
    *(undefined2 *)unaff_ESI[(int)fVar1 * 8 + 5] = 0;
    (unaff_ESI + (int)fVar1 * 8 + 5)[1] = unaff_ESI[(int)fVar1 * 8 + 5];
  }
  unaff_ESI[(int)unaff_ESI[1] * 8 + 9] = param_2;
  FUN_0040abc0();
  unaff_ESI[1] = (float)((int)unaff_ESI[1] + 1);
  if (unaff_ESI[1] == 3.50325e-44) {
    unaff_ESI[1] = 3.36312e-44;
  }
  return;
}


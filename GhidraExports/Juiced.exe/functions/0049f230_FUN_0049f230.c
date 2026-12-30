// FUN_0049f230 at 0049f230

/* WARNING: Removing unreachable block (ram,0x0049f2b0) */
/* WARNING: Removing unreachable block (ram,0x0049f250) */
/* WARNING: Removing unreachable block (ram,0x0049f280) */
/* WARNING: Removing unreachable block (ram,0x0049f2da) */

void FUN_0049f230(void)

{
  float *in_EAX;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = _rand();
  uVar2 = _rand();
  uVar3 = _rand();
  uVar4 = _rand();
  in_EAX[1] = (float)(uVar2 % 10) * 0.025 + 0.1;
  in_EAX[3] = (float)(uVar4 % 10) * 0.025 + 0.1;
  *in_EAX = (float)(uVar1 % 10) * 0.05 + 0.5;
  in_EAX[2] = (float)(uVar3 % 10) * 0.04;
  in_EAX[4] = 1.4013e-45;
  in_EAX[6] = (float)(in_EAX + 2);
  in_EAX[5] = in_EAX[3];
  in_EAX[7] = 0.0;
  FUN_0049f330();
  return;
}


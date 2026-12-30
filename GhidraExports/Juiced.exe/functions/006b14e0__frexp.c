// _frexp at 006b14e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _frexp
   
   Library: Visual Studio 2003 Release */

double __cdecl _frexp(double _X,int *_Y)

{
  double dVar1;
  undefined4 uVar2;
  int iVar3;
  float10 fVar4;
  
  uVar2 = __ctrlfp(0x133f,0xffff);
  if ((_X._6_2_ & 0x7ff0) != 0x7ff0) {
    fVar4 = (float10)__decomp(_X,_Y);
    __ctrlfp(uVar2,0xffff);
    fVar4 = (float10)(double)fVar4;
    goto LAB_006b1588;
  }
  *_Y = -1;
  iVar3 = FUN_005d65da(_X);
  if (iVar3 < 1) {
LAB_006b1546:
    dVar1 = _X + 1.0;
  }
  else {
    dVar1 = _DAT_00703c90;
    if (2 < iVar3) {
      if (iVar3 == 3) {
        fVar4 = (float10)__handle_qnan1();
        goto LAB_006b1588;
      }
      goto LAB_006b1546;
    }
  }
  fVar4 = (float10)__except1(8,0x17,_X,SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20),uVar2);
LAB_006b1588:
  return (double)fVar4;
}


// FUN_00b75600 at 00b75600

undefined4 FUN_00b75600(void)

{
  undefined4 uVar1;
  
  if (DAT_00e8c19c == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    FUN_00b756b0(4,0,&DAT_01033d3c);
    if (DAT_00e8c1a4 != 0) {
      (*DAT_0104d5c2)(DAT_00e8c1a4,10000);
      (*DAT_0104d586)(DAT_00e8c1a4);
    }
    if (DAT_00e8c19c != (undefined4 *)0x0) {
      (**(code **)*DAT_00e8c19c)(1);
    }
    DAT_00e8c19c = (undefined4 *)0x0;
    DAT_00e8c1a4 = 0;
    uVar1 = 1;
  }
  return uVar1;
}


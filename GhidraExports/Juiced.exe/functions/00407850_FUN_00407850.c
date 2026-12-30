// FUN_00407850 at 00407850

undefined4 FUN_00407850(float param_1)

{
  if (param_1 < 0.0) {
    return 0xffffffff;
  }
  if (0.0 < param_1) {
    return 1;
  }
  return 0;
}


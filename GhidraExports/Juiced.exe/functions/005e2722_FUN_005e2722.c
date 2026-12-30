// FUN_005e2722 at 005e2722

float10 FUN_005e2722(uint param_1)

{
  return (float10)(float)(((param_1 & 0xff00) + param_1 * 0x10000) * 0x100 +
                          (param_1 >> 0x10 & 0xff) * 0x100 + (param_1 >> 0x18));
}


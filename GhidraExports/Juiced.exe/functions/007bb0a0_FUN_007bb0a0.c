// FUN_007bb0a0 at 007bb0a0

void FUN_007bb0a0(char *param_1)

{
  size_t sVar1;
  uint local_c;
  
  sVar1 = _strlen(param_1);
  for (local_c = 0; local_c < sVar1; local_c = local_c + 1) {
    if (((param_1[local_c] < 'n') || ('z' < param_1[local_c])) &&
       ((param_1[local_c] < 'N' || ('Z' < param_1[local_c])))) {
      if ((('`' < param_1[local_c]) && (param_1[local_c] < 'n')) ||
         (('@' < param_1[local_c] && (param_1[local_c] < 'N')))) {
        param_1[local_c] = param_1[local_c] + '\r';
      }
    }
    else {
      param_1[local_c] = param_1[local_c] + -0xd;
    }
  }
  return;
}


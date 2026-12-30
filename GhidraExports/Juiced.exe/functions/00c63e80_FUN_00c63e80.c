// FUN_00c63e80 at 00c63e80

int __thiscall FUN_00c63e80(int param_1,char *param_2)

{
  size_t sVar1;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  sVar1 = _strlen(param_2);
  if (((sVar1 < 2) || (*param_2 != '\\')) || (param_2[1] != 'u')) {
    for (local_10 = 0; sVar1 = _strlen(param_2), local_10 < (int)sVar1; local_10 = local_10 + 1) {
      if (param_2[local_10] == '\n') {
        *(undefined1 *)(param_1 + local_8 + 0x2c) = 0x5c;
        *(undefined1 *)(param_1 + local_8 + 0x2d) = 0x6e;
        local_8 = local_8 + 2;
      }
      else {
        *(char *)(param_1 + local_8 + 0x2c) = param_2[local_10];
        local_8 = local_8 + 1;
      }
    }
  }
  else {
    for (local_c = 0; sVar1 = _strlen(param_2), local_c < (int)sVar1; local_c = local_c + 2) {
      if (((param_2[local_c] == '0') && (param_2[local_c + 1] == 'A')) &&
         ((param_2[local_c + 2] == '0' && (param_2[local_c + 3] == '0')))) {
        *(undefined1 *)(param_1 + local_8 + 0x2c) = 0x35;
        *(undefined1 *)(param_1 + local_8 + 0x2d) = 0x43;
        *(undefined1 *)(param_1 + local_8 + 0x2e) = 0x30;
        *(undefined1 *)(param_1 + local_8 + 0x2f) = 0x30;
        *(undefined1 *)(param_1 + local_8 + 0x30) = 0x36;
        *(undefined1 *)(param_1 + local_8 + 0x31) = 0x45;
        *(undefined1 *)(param_1 + local_8 + 0x32) = 0x30;
        *(undefined1 *)(param_1 + local_8 + 0x33) = 0x30;
        local_8 = local_8 + 8;
        local_c = local_c + 2;
      }
      else {
        if (((param_2[local_c] == '0') && (param_2[local_c + 1] == '0')) &&
           ((param_2[local_c + 2] == '0' && (param_2[local_c + 3] == '0')))) {
          *(undefined1 *)(param_1 + local_8 + 0x2c) = 0;
          *(undefined1 *)(param_1 + local_8 + 0x2d) = 0;
          *(undefined1 *)(param_1 + local_8 + 0x2e) = 0;
          *(undefined1 *)(param_1 + local_8 + 0x2f) = 0;
          local_8 = local_8 + 4;
          break;
        }
        *(char *)(param_1 + local_8 + 0x2c) = param_2[local_c];
        *(char *)(param_1 + local_8 + 0x2d) = param_2[local_c + 1];
        local_8 = local_8 + 2;
      }
    }
  }
  *(undefined1 *)(param_1 + local_8 + 0x2c) = 0;
  return param_1 + 0x2c;
}


// FUN_004e6960 at 004e6960

void __fastcall FUN_004e6960(char *param_1)

{
  char cVar1;
  int in_EAX;
  char *pcVar2;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2[in_EAX - (int)param_1] = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  *(undefined4 *)(in_EAX + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(in_EAX + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(in_EAX + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(in_EAX + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(in_EAX + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(in_EAX + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(in_EAX + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(in_EAX + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(in_EAX + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(in_EAX + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(in_EAX + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(in_EAX + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(in_EAX + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(in_EAX + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(in_EAX + 100) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(in_EAX + 0x68) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(in_EAX + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(in_EAX + 0x70) = *(undefined4 *)(param_1 + 0x70);
  *(char *)(in_EAX + 0x18) = param_1[0x18];
  *(char *)(in_EAX + 0x19) = param_1[0x19];
  *(char *)(in_EAX + 0x1a) = param_1[0x1a];
  *(char *)(in_EAX + 0x1b) = param_1[0x1b];
  *(char *)(in_EAX + 0x1c) = param_1[0x1c];
  *(char *)(in_EAX + 0x1d) = param_1[0x1d];
  *(char *)(in_EAX + 0x1e) = param_1[0x1e];
  *(char *)(in_EAX + 0x1f) = param_1[0x1f];
  *(char *)(in_EAX + 0x20) = param_1[0x20];
  *(char *)(in_EAX + 0x21) = param_1[0x21];
  *(char *)(in_EAX + 0x22) = param_1[0x22];
  *(char *)(in_EAX + 0x23) = param_1[0x23];
  *(char *)(in_EAX + 0x24) = param_1[0x24];
  *(char *)(in_EAX + 0x25) = param_1[0x25];
  *(char *)(in_EAX + 0x26) = param_1[0x26];
  *(char *)(in_EAX + 0x27) = param_1[0x27];
  *(char *)(in_EAX + 0x28) = param_1[0x28];
  *(char *)(in_EAX + 0x29) = param_1[0x29];
  *(char *)(in_EAX + 0x2a) = param_1[0x2a];
  *(char *)(in_EAX + 0x2b) = param_1[0x2b];
  return;
}


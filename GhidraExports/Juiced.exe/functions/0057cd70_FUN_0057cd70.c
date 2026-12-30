// FUN_0057cd70 at 0057cd70

void FUN_0057cd70(void)

{
  int in_EAX;
  
  if (*(void **)(in_EAX + 0x74) != (void *)0x0) {
    _free(*(void **)(in_EAX + 0x74));
  }
  FUN_004012ff();
  return;
}


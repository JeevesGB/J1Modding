// FUN_010583d0 at 010583d0

void FUN_010583d0(void)

{
  FUN_0059ad40("++++++++++++++++++++++++++++++++++++++++++++++++++++++++\n");
  FUN_0059ad40("\nPOOL STATS:\n");
  FUN_0059ad40("Pool size        =% 7d\n",DAT_007106d0);
  FUN_0059ad40("Max pool usage   =% 7d (%d percent)\n",DAT_0075e798,
               (uint)(DAT_0075e798 * 100) / DAT_007106d0);
  FUN_0059ad40("Max ever usage   =% 7d (%d percent)\n",DAT_0075e79c,
               (uint)(DAT_0075e79c * 100) / DAT_007106d0);
  FUN_0059ad40("\n++++++++++++++++++++++++++++++++++++++++++++++++++++++++\n");
  return;
}


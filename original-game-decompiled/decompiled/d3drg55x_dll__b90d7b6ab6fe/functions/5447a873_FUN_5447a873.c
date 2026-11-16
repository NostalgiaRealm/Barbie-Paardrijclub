
/* ==== FUN_5447a873 @ 5447a873 ==== 
 * signature: undefined4 __stdcall FUN_5447a873(void)
 * body: 5447a873-5447a89b
 */

undefined4 FUN_5447a873(void)

{
  undefined4 in_EAX;
  int iVar1;
  
  iVar1 = 0;
  do {
    (&DAT_5448a28c)[iVar1 * 2] = DAT_5448a260;
    (&DAT_5448a291)[iVar1 * 8] = 8;
    (&DAT_5448a290)[iVar1 * 8] = 8;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0xc);
  return in_EAX;
}



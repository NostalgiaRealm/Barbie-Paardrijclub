
/* ==== FUN_5446b3a9 @ 5446b3a9 ==== 
 * signature: undefined4 __stdcall FUN_5446b3a9(void)
 * body: 5446b3a9-5446b3d1
 */

undefined4 FUN_5446b3a9(void)

{
  undefined4 in_EAX;
  int iVar1;
  
  iVar1 = 0;
  do {
    (&DAT_5447a264)[iVar1 * 2] = DAT_5447a238;
    (&DAT_5447a269)[iVar1 * 8] = 8;
    (&DAT_5447a268)[iVar1 * 8] = 8;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0xc);
  return in_EAX;
}



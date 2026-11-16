
/* ==== FUN_54466536 @ 54466536 ==== 
 * signature: undefined4 __stdcall FUN_54466536(void)
 * body: 54466536-5446655e
 */

undefined4 FUN_54466536(void)

{
  undefined4 in_EAX;
  int iVar1;
  
  iVar1 = 0;
  do {
    (&DAT_54478fa4)[iVar1 * 2] = DAT_54478f78;
    (&DAT_54478fa9)[iVar1 * 8] = 8;
    (&DAT_54478fa8)[iVar1 * 8] = 8;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0xc);
  return in_EAX;
}



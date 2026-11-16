
/* ==== FUN_54471f57 @ 54471f57 ==== 
 * signature: undefined4 __stdcall FUN_54471f57(void)
 * body: 54471f57-54471f7f
 */

undefined4 FUN_54471f57(void)

{
  undefined4 in_EAX;
  int iVar1;
  
  iVar1 = 0;
  do {
    (&DAT_54488fbc)[iVar1 * 2] = DAT_54488f90;
    (&DAT_54488fc1)[iVar1 * 8] = 8;
    (&DAT_54488fc0)[iVar1 * 8] = 8;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0xc);
  return in_EAX;
}



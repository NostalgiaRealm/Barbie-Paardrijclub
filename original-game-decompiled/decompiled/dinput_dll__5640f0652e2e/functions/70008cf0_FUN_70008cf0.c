
/* ==== FUN_70008cf0 @ 70008cf0 ==== 
 * signature: LONG __stdcall FUN_70008cf0(void)
 * body: 70008cf0-70008d0c
 */

LONG FUN_70008cf0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  
  lpAddend = DAT_70010410;
  LVar1 = InterlockedIncrement(DAT_70010410);
  if (LVar1 == 0) {
    InterlockedIncrement(lpAddend);
  }
  return *lpAddend;
}



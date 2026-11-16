
/* ==== FUN_00401ab1 @ 00401ab1 ==== 
 * signature: undefined __register FUN_00401ab1(void)
 * body: 00401ab1-00401ab2
 */

void FUN_00401ab1(void)

{
  if (DAT_0040e032 != '\0') {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0040e41c);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_0040e41c);
  return;
}



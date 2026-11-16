
/* ==== FUN_00401ab9 @ 00401ab9 ==== 
 * signature: undefined __register FUN_00401ab9(void)
 * body: 00401ab9-00401aba
 */

void FUN_00401ab9(void)

{
  if (DAT_0040f032 != '\0') {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0040f41c);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_0040f41c);
  return;
}



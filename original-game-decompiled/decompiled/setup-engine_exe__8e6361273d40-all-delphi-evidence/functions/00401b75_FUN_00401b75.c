
/* ==== FUN_00401b75 @ 00401b75 ==== 
 * signature: undefined __register FUN_00401b75(void)
 * body: 00401b75-00401b76
 */

void FUN_00401b75(void)

{
  if (DAT_0047e032 != '\0') {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0047e41c);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_0047e41c);
  return;
}



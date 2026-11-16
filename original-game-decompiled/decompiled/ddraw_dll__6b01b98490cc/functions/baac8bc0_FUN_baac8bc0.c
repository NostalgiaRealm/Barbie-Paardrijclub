
/* ==== FUN_baac8bc0 @ baac8bc0 ==== 
 * signature: undefined4 __stdcall FUN_baac8bc0(void)
 * body: baac8bc0-baac8bec
 */

undefined4 FUN_baac8bc0(void)

{
  if (DAT_baad97cc == (HANDLE)0x0) {
    DAT_baad97cc = HeapCreate(0x4000000,0x2000,0);
    if (DAT_baad97cc == (HANDLE)0x0) {
      return 0;
    }
  }
  return 1;
}




/* ==== FUN_00401b50 @ 00401b50 ==== 
 * signature: undefined __cdecl FUN_00401b50(LPVOID param_1)
 * body: 00401b50-00401b69
 */

void __cdecl FUN_00401b50(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    HeapFree(DAT_00405164,0,param_1);
  }
  return;
}



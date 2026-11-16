
/* ==== FUN_20018b70 @ 20018b70 ==== 
 * signature: undefined __stdcall FUN_20018b70(void)
 * body: 20018b70-20018b9f
 */

void FUN_20018b70(void)

{
  int *piVar1;
  
  for (piVar1 = DAT_20036e1c; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0x2e]) {
    if (piVar1[0x2f] == 2) {
      _AIL_service_stream_8(piVar1,0);
    }
  }
  return;
}



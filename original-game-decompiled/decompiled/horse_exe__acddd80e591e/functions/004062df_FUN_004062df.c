
/* ==== FUN_004062df @ 004062df ==== 
 * signature: undefined __cdecl FUN_004062df(LPVOID param_1)
 * body: 004062df-0040630d
 */

void __cdecl FUN_004062df(LPVOID param_1)

{
  uint *puVar1;
  
  if (param_1 != (LPVOID)0x0) {
    puVar1 = (uint *)FUN_0040839d((int)param_1);
    if (puVar1 != (uint *)0x0) {
      FUN_004083c8(puVar1,(uint)param_1);
      return;
    }
    HeapFree(DAT_004102bc,0,param_1);
  }
  return;
}




/* ==== FUN_00409448 @ 00409448 ==== 
 * signature: undefined __cdecl FUN_00409448(LPVOID param_1)
 * body: 00409448-00409476
 */

void __cdecl FUN_00409448(LPVOID param_1)

{
  uint *puVar1;
  
  if (param_1 != (LPVOID)0x0) {
    puVar1 = (uint *)FUN_0040b3c3((int)param_1);
    if (puVar1 != (uint *)0x0) {
      FUN_0040b3ee(puVar1,(uint)param_1);
      return;
    }
    HeapFree(DAT_0040f63c,0,param_1);
  }
  return;
}



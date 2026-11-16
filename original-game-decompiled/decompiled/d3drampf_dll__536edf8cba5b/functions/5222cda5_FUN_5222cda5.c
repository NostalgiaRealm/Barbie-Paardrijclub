
/* ==== FUN_5222cda5 @ 5222cda5 ==== 
 * signature: uint __stdcall FUN_5222cda5(void)
 * body: 5222cda5-5222cdab
 */

uint FUN_5222cda5(void)

{
  undefined8 uVar1;
  
  uVar1 = rdtsc();
  return (uint)uVar1 >> 10 | (int)((ulonglong)uVar1 >> 0x20) << 0x16;
}



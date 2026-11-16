
/* ==== FUN_5222cf35 @ 5222cf35 ==== 
 * signature: uint __stdcall FUN_5222cf35(void)
 * body: 5222cf35-5222cf3b
 */

uint FUN_5222cf35(void)

{
  undefined8 uVar1;
  
  uVar1 = rdtsc();
  return (uint)uVar1 >> 10 | (int)((ulonglong)uVar1 >> 0x20) << 0x16;
}



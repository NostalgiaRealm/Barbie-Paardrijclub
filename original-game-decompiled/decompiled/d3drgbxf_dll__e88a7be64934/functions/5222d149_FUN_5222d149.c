
/* ==== FUN_5222d149 @ 5222d149 ==== 
 * signature: uint __stdcall FUN_5222d149(void)
 * body: 5222d149-5222d14f
 */

uint FUN_5222d149(void)

{
  undefined8 uVar1;
  
  uVar1 = rdtsc();
  return (uint)uVar1 >> 10 | (int)((ulonglong)uVar1 >> 0x20) << 0x16;
}



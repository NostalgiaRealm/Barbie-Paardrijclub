
/* ==== FUN_5222417d @ 5222417d ==== 
 * signature: uint __stdcall FUN_5222417d(void)
 * body: 5222417d-52224183
 */

uint FUN_5222417d(void)

{
  undefined8 uVar1;
  
  uVar1 = rdtsc();
  return (uint)uVar1 >> 10 | (int)((ulonglong)uVar1 >> 0x20) << 0x16;
}



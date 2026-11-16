
/* ==== FUN_baac8640 @ baac8640 ==== 
 * signature: uint __stdcall FUN_baac8640(void)
 * body: baac8640-baac8665
 */

uint FUN_baac8640(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_baad9768();
  return (uint)uVar1 & 0xffff | (int)((ulonglong)uVar1 >> 0x20) << 0x10;
}



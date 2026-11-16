
/* ==== FUN_1000_0dac @ 1000:0dac ==== 
 * signature: undefined __cdecl16far FUN_1000_0dac(void)
 * body: 1000:0dac-1000:0dfe
 */

undefined2 * __cdecl16far FUN_1000_0dac(void)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)&DAT_1020_0138;
  while( true ) {
    if (DAT_1020_00f4 < puVar1) {
      return (undefined2 *)0x0;
    }
    if ((*(byte *)(puVar1 + 5) & 0x83) == 0) break;
    puVar1 = puVar1 + 6;
  }
  *(undefined1 *)(puVar1 + 5) = 0;
  puVar1[2] = 0;
  puVar1[4] = 0;
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = 0;
  *(undefined1 *)((int)puVar1 + 0xb) = 0xff;
  return puVar1;
}




/* ==== FUN_baac8b20 @ baac8b20 ==== 
 * signature: int __cdecl FUN_baac8b20(uint param_1)
 * body: baac8b20-baac8b58
 */

int __cdecl FUN_baac8b20(uint param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  puVar1 = DAT_baada370;
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    if (((uint)puVar1[1] <= param_1) && (uVar2 = param_1 - puVar1[1], uVar2 < 0xf001)) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return (uint)*(ushort *)(puVar1 + 2) * 0x10000 + uVar2;
}



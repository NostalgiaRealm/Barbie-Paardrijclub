
/* ==== FUN_00401bd0 @ 00401bd0 ==== 
 * signature: undefined4 * __register FUN_00401bd0(uint param_1)
 * body: 00401bd0-00401bfe
 */

undefined4 * FUN_00401bd0(uint param_1)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_0047e478;
  while( true ) {
    if ((undefined4 **)puVar1 == &DAT_0047e478) {
      DAT_0047e418 = 3;
      return (undefined4 *)0x0;
    }
    if (((uint)puVar1[2] <= param_1) && (param_1 < (uint)(puVar1[2] + puVar1[3]))) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1;
}



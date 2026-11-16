
/* ==== FUN_5888f2b0 @ 5888f2b0 ==== 
 * signature: undefined4 __cdecl FUN_5888f2b0(undefined4 * param_1)
 * body: 5888f2b0-5888f2c1
 */

undefined4 __cdecl FUN_5888f2b0(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar1 = (undefined2 *)*param_1;
  puVar2 = puVar1 + 2;
  *param_1 = puVar2;
  return CONCAT22((short)((uint)puVar2 >> 0x10),*puVar1);
}



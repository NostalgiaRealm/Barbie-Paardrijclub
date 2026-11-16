
/* ==== FUN_5888f290 @ 5888f290 ==== 
 * signature: undefined8 __cdecl FUN_5888f290(int * param_1)
 * body: 5888f290-5888f2a1
 */

undefined8 __cdecl FUN_5888f290(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



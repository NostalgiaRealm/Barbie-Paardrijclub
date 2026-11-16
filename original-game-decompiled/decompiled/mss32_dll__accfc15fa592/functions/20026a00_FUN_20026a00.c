
/* ==== FUN_20026a00 @ 20026a00 ==== 
 * signature: undefined8 __cdecl FUN_20026a00(int * param_1)
 * body: 20026a00-20026a14
 */

undefined8 __cdecl FUN_20026a00(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



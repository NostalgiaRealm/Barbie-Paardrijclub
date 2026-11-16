
/* ==== FUN_2bf6d680 @ 2bf6d680 ==== 
 * signature: undefined8 __cdecl FUN_2bf6d680(int * param_1)
 * body: 2bf6d680-2bf6d694
 */

undefined8 __cdecl FUN_2bf6d680(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



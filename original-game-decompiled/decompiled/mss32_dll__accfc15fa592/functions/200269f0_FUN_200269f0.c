
/* ==== FUN_200269f0 @ 200269f0 ==== 
 * signature: undefined4 __cdecl FUN_200269f0(int * param_1)
 * body: 200269f0-200269fe
 */

undefined4 __cdecl FUN_200269f0(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



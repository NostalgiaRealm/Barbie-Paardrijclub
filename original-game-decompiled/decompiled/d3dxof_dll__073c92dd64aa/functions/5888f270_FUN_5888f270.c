
/* ==== FUN_5888f270 @ 5888f270 ==== 
 * signature: undefined4 __cdecl FUN_5888f270(int * param_1)
 * body: 5888f270-5888f280
 */

undefined4 __cdecl FUN_5888f270(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



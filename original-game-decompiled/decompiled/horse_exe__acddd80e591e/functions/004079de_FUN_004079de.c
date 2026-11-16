
/* ==== FUN_004079de @ 004079de ==== 
 * signature: undefined4 __cdecl FUN_004079de(int * param_1)
 * body: 004079de-00407a07
 */

undefined4 __cdecl FUN_004079de(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     (piVar1[7] == 0)) {
    return 1;
  }
  return 0;
}



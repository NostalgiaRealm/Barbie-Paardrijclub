
/* ==== FUN_00408560 @ 00408560 ==== 
 * signature: undefined1 __cdecl FUN_00408560(int param_1)
 * body: 00408560-00408593
 */

undefined1 __cdecl FUN_00408560(int param_1)

{
  bool bVar1;
  
  if (param_1 == 0) {
    return 2;
  }
  bVar1 = *(int *)(param_1 + 0xd8) == 0;
  (**(code **)(*(int *)(param_1 + 0xc4) + 4))(bVar1,1);
  return bVar1;
}



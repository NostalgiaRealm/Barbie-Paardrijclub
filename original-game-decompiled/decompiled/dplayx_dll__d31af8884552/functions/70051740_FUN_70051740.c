
/* ==== FUN_70051740 @ 70051740 ==== 
 * signature: bool __cdecl FUN_70051740(int param_1, int param_2)
 * body: 70051740-70051768
 */

bool __cdecl FUN_70051740(int param_1,int param_2)

{
  if (param_2 == 0) {
    return false;
  }
  if (param_2 == 1) {
    return false;
  }
  if (*(int *)(param_1 + 0x34) == 0) {
    return false;
  }
  return (bool)('\x01' - (*(int *)(param_1 + 0x20) == 0));
}



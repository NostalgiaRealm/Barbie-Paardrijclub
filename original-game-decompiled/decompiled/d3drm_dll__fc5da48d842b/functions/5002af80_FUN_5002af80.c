
/* ==== FUN_5002af80 @ 5002af80 ==== 
 * signature: undefined __cdecl FUN_5002af80(int * param_1)
 * body: 5002af80-5002afc3
 */

void __cdecl FUN_5002af80(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[3];
  if (param_1[8] - iVar1 != 1) {
    if (*(int *)(param_1[0xb] + 0x10) != 0) {
      if (param_1[1] != 0) {
        *param_1 = *param_1 + 1;
      }
      param_1[1] = (uint)(param_1[1] == 0);
      param_1[3] = iVar1 + 1;
      return;
    }
    *param_1 = *param_1 + *(int *)(param_1[0xb] + 0x18);
    param_1[3] = iVar1 + 1;
  }
  return;
}



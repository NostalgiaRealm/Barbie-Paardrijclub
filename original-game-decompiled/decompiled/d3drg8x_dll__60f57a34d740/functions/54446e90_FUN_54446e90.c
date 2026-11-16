
/* ==== FUN_54446e90 @ 54446e90 ==== 
 * signature: undefined4 __cdecl FUN_54446e90(int param_1, uint param_2)
 * body: 54446e90-54446ec1
 */

undefined4 __cdecl FUN_54446e90(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + (param_2 % 0xfb) * 4);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (*(uint *)(iVar1 + 8) == param_2) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return *(undefined4 *)(iVar1 + 0x10);
}




/* ==== FUN_52222250 @ 52222250 ==== 
 * signature: undefined4 __cdecl FUN_52222250(undefined4 param_1, int param_2)
 * body: 52222250-5222228e
 */

undefined4 __cdecl FUN_52222250(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 0xc) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0xc) + 8) = *(undefined4 *)(param_2 + 8);
  }
  **(undefined4 **)(param_2 + 8) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  FreeAligned(*(int *)(param_2 + 4));
  (*RLDDIFree)(param_2);
  return 0;
}



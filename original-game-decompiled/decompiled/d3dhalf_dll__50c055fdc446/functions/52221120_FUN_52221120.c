
/* ==== FUN_52221120 @ 52221120 ==== 
 * signature: undefined4 __cdecl FUN_52221120(int param_1)
 * body: 52221120-5222116d
 */

undefined4 __cdecl FUN_52221120(int param_1)

{
  if (*(int *)(param_1 + 0x60) == 0) {
    return 1;
  }
  if (*(undefined4 **)(param_1 + 0x68) != (undefined4 *)0x0) {
    FUN_5222d980(param_1,*(undefined4 **)(param_1 + 0x68));
  }
  *(undefined4 *)(param_1 + 0x4c) = 0;
  FUN_52221310(param_1);
  FUN_52227060(param_1);
  (*RLDDIFree)(*(undefined4 *)(param_1 + 0x5c));
  return 1;
}



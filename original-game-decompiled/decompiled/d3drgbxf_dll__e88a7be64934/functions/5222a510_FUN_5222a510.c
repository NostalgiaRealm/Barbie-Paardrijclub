
/* ==== FUN_5222a510 @ 5222a510 ==== 
 * signature: undefined __cdecl FUN_5222a510(int param_1, int param_2, undefined1 param_3, undefined1 param_4, undefined1 param_5)
 * body: 5222a510-5222a53d
 */

void __cdecl
FUN_5222a510(int param_1,int param_2,undefined1 param_3,undefined1 param_4,undefined1 param_5)

{
  *(undefined1 *)(param_1 + 0x48 + param_2 * 4) = param_3;
  *(undefined1 *)(param_1 + 0x49 + param_2 * 4) = param_4;
  *(undefined1 *)(param_1 + 0x4a + param_2 * 4) = param_5;
  *(undefined4 *)(param_1 + 0x448) = 1;
  return;
}



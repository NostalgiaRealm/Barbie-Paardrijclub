
/* ==== FUN_10004200 @ 10004200 ==== 
 * signature: undefined __cdecl FUN_10004200(int param_1, undefined4 * param_2, uint param_3)
 * body: 10004200-10004240
 */

void __cdecl FUN_10004200(int param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_3 != 0) {
    do {
      *(undefined1 *)(param_1 + uVar1) = *(undefined1 *)param_2;
      uVar1 = uVar1 + 4;
      *(char *)(param_1 + -3 + uVar1) = (char)((uint)*param_2 >> 8);
      *(char *)(param_1 + -2 + uVar1) = (char)((uint)*param_2 >> 0x10);
      *(char *)(param_1 + -1 + uVar1) = (char)((uint)*param_2 >> 0x18);
      param_2 = param_2 + 1;
    } while (uVar1 < param_3);
  }
  return;
}




/* ==== FUN_004aafa0 @ 004aafa0 ==== 
 * signature: undefined __cdecl FUN_004aafa0(undefined4 * param_1, undefined4 * param_2)
 * body: 004aafa0-004aafd0
 */

void __cdecl FUN_004aafa0(undefined4 *param_1,undefined4 *param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[5] = param_2[5];
    *(undefined2 *)(param_1 + 6) = *(undefined2 *)(param_2 + 6);
  }
  return;
}



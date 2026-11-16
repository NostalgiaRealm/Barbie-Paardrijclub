
/* ==== FUN_004ac1c0 @ 004ac1c0 ==== 
 * signature: undefined4 * __cdecl FUN_004ac1c0(int param_1, int param_2, undefined4 * param_3)
 * body: 004ac1c0-004ac1f2
 */

undefined4 * __cdecl FUN_004ac1c0(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar2 = param_2 + -0x10;
    puVar1 = param_3 + -4;
    *puVar1 = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    param_3 = puVar1;
    param_2 = iVar2;
  } while (iVar2 != param_1);
  return puVar1;
}



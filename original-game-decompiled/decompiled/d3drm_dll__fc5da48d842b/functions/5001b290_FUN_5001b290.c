
/* ==== FUN_5001b290 @ 5001b290 ==== 
 * signature: undefined4 * __cdecl FUN_5001b290(int param_1, float * param_2)
 * body: 5001b290-5001b2d2
 */

undefined4 * __cdecl FUN_5001b290(int param_1,float *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar2 = FUN_5001aa60((float *)(puVar1[3] * 0x24 + *(int *)(param_1 + 0x10)),param_2,1);
    if (iVar2 == 0) break;
    if (iVar2 < 0) {
      puVar1 = (undefined4 *)*puVar1;
    }
    else {
      puVar1 = (undefined4 *)puVar1[1];
    }
  }
  return puVar1;
}



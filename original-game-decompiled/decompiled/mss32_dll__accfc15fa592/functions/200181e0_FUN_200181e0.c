
/* ==== FUN_200181e0 @ 200181e0 ==== 
 * signature: undefined4 * __stdcall FUN_200181e0(int param_1, int param_2)
 * body: 200181e0-2001822b
 */

undefined4 * FUN_200181e0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1 == 0) {
    return (undefined4 *)0x0;
  }
  piVar1 = _AIL_mem_alloc_lock_4(0x3c);
  if (piVar1 == (int *)0x0) {
    return (undefined4 *)0x0;
  }
  piVar4 = piVar1;
  for (iVar3 = 0xf; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar4 = 0;
    piVar4 = piVar4 + 1;
  }
  *piVar1 = param_1;
  piVar1[1] = param_2;
  piVar1[0xe] = 1;
  puVar2 = FUN_20017fc0(piVar1);
  return puVar2;
}



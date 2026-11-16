
/* ==== FUN_70005910 @ 70005910 ==== 
 * signature: undefined4 __stdcall FUN_70005910(int param_1, undefined4 * param_2)
 * body: 70005910-7000592a
 */

undefined4 FUN_70005910(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 4);
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *puVar2;
    puVar2 = puVar2 + 1;
    param_2 = param_2 + 1;
  }
  return 0;
}



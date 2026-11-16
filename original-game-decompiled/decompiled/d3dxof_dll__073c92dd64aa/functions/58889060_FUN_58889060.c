
/* ==== FUN_58889060 @ 58889060 ==== 
 * signature: undefined4 __stdcall FUN_58889060(uint param_1, undefined4 * param_2)
 * body: 58889060-588890a5
 */

undefined4 FUN_58889060(uint param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_58885160(param_1);
  if (iVar1 == 0) {
    uVar2 = FUN_58884fe0();
    return uVar2;
  }
  if (*(int *)(iVar1 + 0x14) == 1) {
    *param_2 = 0;
    return 0;
  }
  *(undefined4 *)(iVar1 + 0x14) = 2;
  *param_2 = 2;
  return 0;
}



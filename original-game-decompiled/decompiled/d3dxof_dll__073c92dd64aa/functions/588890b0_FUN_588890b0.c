
/* ==== FUN_588890b0 @ 588890b0 ==== 
 * signature: undefined4 __stdcall FUN_588890b0(uint param_1, undefined4 * param_2)
 * body: 588890b0-5888910b
 */

undefined4 FUN_588890b0(uint param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_58885160(param_1);
  if (iVar1 == 0) {
    *param_2 = 0;
    uVar2 = FUN_58884fe0();
    return uVar2;
  }
  if (*(int *)(iVar1 + 0x20) == 4) {
    *param_2 = 0;
    return 0;
  }
  if (*(int *)(iVar1 + 0x20) == 8) {
    *param_2 = 1;
    return 0;
  }
  *param_2 = 0;
  return 0x10;
}



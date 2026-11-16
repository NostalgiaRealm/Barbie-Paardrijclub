
/* ==== FUN_700083b0 @ 700083b0 ==== 
 * signature: undefined4 __stdcall FUN_700083b0(uint * param_1, uint param_2, undefined * param_3)
 * body: 700083b0-70008400
 */

undefined4 FUN_700083b0(uint *param_1,uint param_2,undefined *param_3)

{
  uint uVar1;
  BOOL BVar2;
  undefined4 uVar3;
  
  BVar2 = IsBadReadPtr(param_1,4);
  if (BVar2 != 0) {
    return 0x80004003;
  }
  uVar1 = *param_1;
  if ((uVar1 != 0) && (((param_2 & 0xffff) == uVar1 || (param_2 >> 0x10 == uVar1)))) {
    uVar3 = (*(code *)param_3)(param_1,uVar1);
    return uVar3;
  }
  return 0x80070057;
}



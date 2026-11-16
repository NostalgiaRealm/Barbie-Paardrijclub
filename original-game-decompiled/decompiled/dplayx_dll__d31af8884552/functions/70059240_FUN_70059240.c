
/* ==== FUN_70059240 @ 70059240 ==== 
 * signature: undefined4 __cdecl FUN_70059240(int param_1, undefined4 param_2, uint param_3)
 * body: 70059240-7005928e
 */

undefined4 __cdecl FUN_70059240(int param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;
  undefined3 extraout_var;
  uint uVar2;
  
  bVar1 = FUN_70051740(param_1,param_3);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    return 0x88770096;
  }
  uVar2 = (*(uint *)(*(int *)(param_1 + 0x34) + 0x38) ^ param_3) & 0xffff;
  if (*(uint *)(param_1 + 0x2c) < uVar2) {
    return 0x88770096;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x20) + 8 + uVar2 * 0xc) = param_2;
  return 0;
}



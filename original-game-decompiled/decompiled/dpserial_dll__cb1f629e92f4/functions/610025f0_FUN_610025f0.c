
/* ==== FUN_610025f0 @ 610025f0 ==== 
 * signature: undefined4 __stdcall FUN_610025f0(void * param_1, uint * param_2, uint * param_3, uint param_4, undefined4 * param_5, uint * param_6)
 * body: 610025f0-61002698
 */

undefined4
FUN_610025f0(void *param_1,uint *param_2,uint *param_3,uint param_4,undefined4 *param_5,
            uint *param_6)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  
  bVar1 = true;
  if (((param_4 & 2) != 0) &&
     ((uVar2 = FUN_61001e90(param_1,*param_3), uVar2 == 0xffffffff ||
      (*(int *)((int)param_1 + uVar2 * 0x9c + 0x70) == 0)))) {
    bVar1 = false;
  }
  if ((((param_4 & 4) != 0) && (*param_2 != 0)) &&
     ((uVar2 = FUN_61001e90(param_1,*param_2), uVar2 == 0xffffffff ||
      (*(int *)((int)param_1 + uVar2 * 0x9c + 0x70) == 0)))) {
    bVar1 = false;
  }
  if (bVar1) {
    uVar3 = FUN_61007ac0(param_5,param_6,param_3,param_2,param_4);
    return uVar3;
  }
  return 0x88770096;
}



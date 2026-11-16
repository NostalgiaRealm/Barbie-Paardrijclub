
/* ==== FUN_610020e0 @ 610020e0 ==== 
 * signature: undefined4 __stdcall FUN_610020e0(void * param_1, uint param_2, undefined * param_3, undefined4 param_4)
 * body: 610020e0-61002191
 */

undefined4 FUN_610020e0(void *param_1,uint param_2,undefined *param_3,undefined4 param_4)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  
  uVar1 = FUN_61001e90(param_1,param_2);
  if (uVar1 == 0xffffffff) {
    return 0x88770096;
  }
  if (*(int *)(uVar1 * 0x9c + 0x70 + (int)param_1) != 0) {
    return 0x88770096;
  }
  puVar2 = (uint *)(uVar1 * 0x9c + 0x7c + (int)param_1);
  iVar3 = 0x10;
  do {
    if (*puVar2 != 0) {
      uVar1 = FUN_61001e90(param_1,*puVar2);
      if (uVar1 == 0xffffffff) {
        *puVar2 = 0;
      }
      else {
        (*(code *)param_3)(*(undefined4 *)((int)param_1 + uVar1 * 0x9c + 0x20),
                           (int)param_1 + uVar1 * 0x9c + 0x24,(int)param_1 + uVar1 * 0x9c + 0x38,
                           (-(*(int *)((int)param_1 + uVar1 * 0x9c + 0x78) == 0) & 8U) + 8 |
                           -(*(int *)((int)param_1 + uVar1 * 0x9c + 0x70) == 0) & 0x20U,param_4);
      }
    }
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return 0;
}



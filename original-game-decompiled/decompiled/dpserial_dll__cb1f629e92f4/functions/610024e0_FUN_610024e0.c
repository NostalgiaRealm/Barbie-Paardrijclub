
/* ==== FUN_610024e0 @ 610024e0 ==== 
 * signature: int __stdcall FUN_610024e0(void * param_1, uint param_2, uint param_3, uint param_4, uint * param_5, uint param_6)
 * body: 610024e0-610025e9
 */

int FUN_610024e0(void *param_1,uint param_2,uint param_3,uint param_4,uint *param_5,uint param_6)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  
  bVar1 = false;
  if (*(uint *)((int)param_1 + 0xb8c) < *(uint *)((int)param_1 + 0xc)) {
    return -0x7788fef2;
  }
  if (0x204 < param_6) {
    return -0x7ff8ffa9;
  }
  if (param_2 == 0) {
    return -0x7788ff6a;
  }
  uVar2 = FUN_61001e90(param_1,param_2);
  if ((uVar2 != 0xffffffff) && (*(int *)((int)param_1 + uVar2 * 0x9c + 0x78) != 0)) {
    uVar4 = 0;
    puVar5 = (uint *)((int)param_1 + 0x20);
    do {
      if (((puVar5[0x15] != 0) && (param_2 != *puVar5)) &&
         (((param_3 == 0 && (puVar5[0x14] == 1)) || (param_3 == *puVar5)))) {
        iVar3 = FUN_61002320(param_1,uVar2,uVar4,param_4,param_5,param_6);
        if (iVar3 < 0) {
          return iVar3;
        }
        bVar1 = true;
      }
      puVar5 = puVar5 + 0x27;
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x10);
    if (!bVar1) {
      return -0x7788ff6a;
    }
    return *(int *)((int)param_1 + 0xc);
  }
  return -0x7788ff6a;
}



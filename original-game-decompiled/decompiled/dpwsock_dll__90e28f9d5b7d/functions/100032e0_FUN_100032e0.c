
/* ==== FUN_100032e0 @ 100032e0 ==== 
 * signature: uint __stdcall FUN_100032e0(void * param_1, int param_2, int param_3, uint param_4, undefined4 * param_5, uint param_6)
 * body: 100032e0-100033e2
 */

uint FUN_100032e0(void *param_1,int param_2,int param_3,uint param_4,undefined4 *param_5,
                 uint param_6)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  
  bVar1 = false;
  if (param_2 == 0) {
    return 0x88770096;
  }
  if (0x20c < param_6) {
    return 0x887700e6;
  }
  FUN_100015f0((int)param_1);
  uVar2 = FUN_10002550(param_1,param_2);
  if ((uVar2 != 0xffffffff) && (*(int *)(uVar2 * 0x70 + 0x98 + (int)param_1) != 0)) {
    uVar3 = 0;
    piVar4 = (int *)((int)param_1 + 0x40);
    do {
      if (((piVar4[0x15] != 0) && (param_2 != *piVar4)) &&
         (((param_3 == 0 && (piVar4[0x14] == 1)) || (param_3 == *piVar4)))) {
        FUN_10003160(param_1,uVar2,uVar3,param_4,param_5,param_6);
        bVar1 = true;
      }
      piVar4 = piVar4 + 0x1c;
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
    FUN_10001600((int)param_1);
    return -(uint)!bVar1 & 0x88770096;
  }
  FUN_10001600((int)param_1);
  return 0x88770096;
}



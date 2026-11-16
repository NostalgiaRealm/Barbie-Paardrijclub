
/* ==== FUN_10003770 @ 10003770 ==== 
 * signature: undefined __cdecl FUN_10003770(int * param_1, int param_2, uint param_3)
 * body: 10003770-10003818
 */

void __cdecl FUN_10003770(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = param_1[4];
  uVar3 = param_3 * 8;
  uVar1 = uVar2 + uVar3;
  param_1[4] = uVar1;
  uVar2 = (uVar2 & 0x1f8) >> 3;
  if (uVar1 <= uVar3 && uVar3 - uVar1 != 0) {
    param_1[5] = param_1[5] + 1;
  }
  uVar3 = -uVar2 + 0x40;
  param_1[5] = param_1[5] + (param_3 >> 0x1d);
  if (param_3 < uVar3) {
    uVar1 = 0;
  }
  else {
    FUN_100042a0((int)param_1 + uVar2 + 0x18,param_2,uVar3);
    FUN_100038a0(param_1,(int)(param_1 + 6));
    uVar2 = -uVar2;
    while (uVar1 = uVar3, uVar2 + 0x7f < param_3) {
      FUN_100038a0(param_1,param_2 + uVar1);
      uVar3 = uVar1 + 0x40;
      uVar2 = uVar1;
    }
    uVar2 = 0;
  }
  FUN_100042a0((int)param_1 + uVar2 + 0x18,param_2 + uVar1,param_3 - uVar1);
  return;
}


